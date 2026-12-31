// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60a920 ContentFiles::Remove
// CI hash: 0x60a920 ?Remove@ContentFiles@@QEAAIPEBD@Z
// Adapted bodies: none.
#include "ContentFiles_60a920.h"

// Unregisters a known file type by basename before removing its path.
unsigned ContentFiles::Remove(const char* path)
{
    if (!path || !std::strlen(path)) {
        return 2;
    }
    if (g_fileIndex->Find(path, nullptr, 1, ~0u)) {
        const char* ext = std::strrchr(path, '.');
        constexpr char kSlash = 0x2F;  // ASCII directory separator, as in FreeFunction_60aaf0.h.
        const char* separator = std::strrchr(path, kSlash);
        // NOTE: The original checks both strings even though a found extension starts at the dot.
        // It assumes any path with a recognized extension contains a directory separator.
        if (HasText(ext) && HasText(path)) {
            if (_stricmp(ext, g_packageTypeA) == 0 || _stricmp(ext, g_packageTypeB) == 0 ||
                _stricmp(ext, g_packageTypeC) == 0) {
                File* file = g_files->Find(separator + 1);
                if (file) {
                    file->SetChecked(false);
                    file->Close(true);
                    g_files->Unregister(file);
                }
            } else if (_stricmp(ext, g_archiveTypeA) == 0 || _stricmp(ext, g_archiveTypeB) == 0) {
                const FileKey key(separator + 1);
                g_files->Release(key);
            }
        }
        return RemovePath(path);
    }
    return 4;
}
