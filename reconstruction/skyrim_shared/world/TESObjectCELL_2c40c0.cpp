// Source exposure: binary-analysis (pinned local image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c40c0 TESObjectCELL_2c40c0::Function2c40c0
// Adapted bodies: none
// CI hash: 0x2c40c0 ?Function2c40c0@TESObjectCELL_2c40c0@@QEAAXAEAVBSString@@@Z
#include "TESObjectCELL_2c40c0.h"

// Construct the path using the file name without its four-character extension.
void TESObjectCELL_2c40c0::Function2c40c0(BSString& output)
{
    char path[260];
    auto file = File(0);
    if (file) {
        Format2c40c0(path, sizeof(path), format2c40c0, prefix2c40c0, file->name);
        // The file path is assumed to include a four-character extension.
        const auto length = strlen(path);
        path[length - 4] = 0;
        strcat_s(path, sizeof(path), suffix2c40c0);
    } else {
        Format2c40c0(path, sizeof(path), prefix2c40c0);
    }
    output.Assign(path);
}
