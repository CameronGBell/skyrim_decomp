// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentFiles, Remove, HasText, path, ext, separator, kSlash, text, FileIndex, Files, File, Find, FileKey, Release, SetChecked, Close, Unregister, RemovePath, g_fileIndex, g_files, g_packageTypeA, g_packageTypeB, g_packageTypeC, g_archiveTypeA, g_archiveTypeB: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct ContentFiles
{
    unsigned Remove(const char* path);

    // Test a potentially absent string without measuring its length.
    static bool HasText(const char* text) { return text && *text; }

    struct FileIndex
    {
        int Find(const char* path, char* result, unsigned type, unsigned flags);  // 0xeb3a20
    };

    struct File
    {
        void SetChecked(bool checked);  // 0x1ce4e0
        bool Close(bool force);         // 0x1cac40
    };

    struct FileKey
    {
        explicit FileKey(const char* name);  // 0xeb0f90
        ~FileKey();  // 0xeb1100
        const char* text;
    };

    struct Files
    {
        File* Find(const char* name);      // 0x1bd730
        bool Unregister(File* file);       // 0x1bd7e0
        void Release(const FileKey& key);  // 0x1c2e00
    };
};

extern ContentFiles::FileIndex* g_fileIndex;
extern ContentFiles::Files* g_files;
extern const char g_packageTypeA[];
extern const char g_packageTypeB[];
extern const char g_packageTypeC[];
extern const char g_archiveTypeA[];
extern const char g_archiveTypeB[];
unsigned RemovePath(const char* path);  // 0xec0250
