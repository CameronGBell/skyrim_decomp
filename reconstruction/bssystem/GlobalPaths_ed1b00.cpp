// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed1b00 BSResource::GlobalPaths::DoGetInfo1
// CI hash: 0xed1b00 ?DoGetInfo1@GlobalPaths@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@AEAPEAVLocation@2@@Z
// Adapted bodies: none
#include "GlobalPaths_ed1b00.h"

// Gets information from the first prefix that has the path, then from the bare path.
BSResource::ErrorCode BSResource::GlobalPaths::DoGetInfo1(
    const char* a_path,
    Info& a_info,
    Location*& a_location)
{
    ErrorCode result = ErrorCode::kNotExist;
    for (std::uint32_t i = 0; i < names.size; ++i) {
        if (result == ErrorCode::kNone) {
            break;
        }
        char path[kMaxPath];
        strcpy_s(path, sizeof(path), static_cast<const BSFixedString*>(names.data)[i].value);
        strcat_s(path, sizeof(path), a_path);
        result = rootLocation->DoGetInfo1(path, a_info, a_location);
    }
    if (result != ErrorCode::kNone) {
        result = rootLocation->DoGetInfo1(a_path, a_info, a_location);
    }
    return result;
}
