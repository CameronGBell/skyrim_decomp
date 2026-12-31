// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaac1c0 PathResolver_aac1c0::ResolvePath
// CI hash: 0xaac1c0 ?ResolvePath@PathResolver_aac1c0@@SAPEBDPEBDPEAUStringBuf_aac1c0@@@Z
#include "PathResolver_aac1c0.h"

// Normalizes a relative path, invokes the path callback, and resolves the full system path.
const char* PathResolver_aac1c0::ResolvePath(const char* a_path, StringBuf_aac1c0* a_out)
{
    StringBuf_aac1c0 resolved;
    {
        StringBuf_aac1c0 temp(a_path);
        if (temp.size - 1 > 0) {
            constexpr char kBackslash = 0x5C;
            constexpr char kSlash = 0x2F;
            temp.ReplaceChar(kBackslash, kSlash, 1);
            if (temp.StartsWith(g_slashStr_aac1c0) == 0) {
                temp.Prepend(g_slashStr_aac1c0);
            }
            g_pathCallback_aac1c0(temp.data, &resolved);
        }
    }

    char fullPath[0x1000];
    if (GetFullPathNameA(resolved.data, 0x1000U, fullPath, nullptr) != 0) {
        a_out->Assign(fullPath);
        a_out->Normalize(1);
        return a_out->data;
    }

    a_out->Clear();
    return nullptr;
}
