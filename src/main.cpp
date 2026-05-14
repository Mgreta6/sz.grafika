#include <zip.h>
#include <iostream>
#include <string>

int main() {
    const char* zip_path = "C:\\Program\\c_sdk_220203 (2).zip";
    int err = 0;

    // ZIP fájl megnyitása
    zip* za = zip_open(zip_path, ZIP_RDONLY, &err);
    if (!za) {
        std::cerr << "Nem sikerült megnyitni a ZIP fájlt: " << zip_path << "\n";
        return 1;
    }

    // Fájlok listázása
    zip_int64_t num_entries = zip_get_num_entries(za, 0);
    std::cout << "Fájlok száma a ZIP-ben: " << num_entries << "\n";

    for (zip_uint64_t i = 0; i < num_entries; ++i) {
        const char* name = zip_get_name(za, i, 0);
        if (name) {
            std::cout << " - " << name << "\n";
        }
    }

    zip_close(za);
    return 0;
}
