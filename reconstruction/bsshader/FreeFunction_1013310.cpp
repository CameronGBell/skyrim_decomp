// CI hash: 0x1013310 ?Function1013310@@YAPEAXPEBD0@Z
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1013310 Function1013310
#include "FreeFunction_1013310.h"

// Opens a cached file for reading, unless its source file has been written since.
void* Function1013310(const char* a_path, const char* a_source)
{
    void* file = CreateFileA(a_path, kGenericRead, 0, nullptr, kOpenExisting, kFileAttributeNormal, nullptr);
    if (file != reinterpret_cast<void*>(kInvalidHandle))
    {
        void* source = CreateFileA(a_source, kGenericRead, 0, nullptr, kOpenExisting, kFileAttributeNormal, nullptr);
        if (source != reinterpret_cast<void*>(kInvalidHandle))
        {
            FileInformation fileInformation;
            FileInformation sourceInformation;
            GetFileInformationByHandle(file, &fileInformation);
            GetFileInformationByHandle(source, &sourceInformation);
            if (CompareFileTime(&sourceInformation.writeTime, &fileInformation.writeTime) == 1)
            {
                CloseHandle(file);
                file = reinterpret_cast<void*>(kInvalidHandle);
            }
            CloseHandle(source);
        }
    }
    return file;
}
