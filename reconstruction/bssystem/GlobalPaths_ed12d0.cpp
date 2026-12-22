// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed12d0 BSResource::GlobalPaths::DoCreateAsyncStream
// CI hash: 0xed12d0 ?DoCreateAsyncStream@GlobalPaths@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VAsyncStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// Adapted bodies: none
#include "GlobalPaths_ed12d0.h"

// Opens an asynchronous stream under the first prefix that has it, then under the bare path.
BSResource::ErrorCode BSResource::GlobalPaths::DoCreateAsyncStream(
    const char* a_path,
    BSTSmartPointer<AsyncStream>& a_out,
    Location*& a_location,
    bool a_readOnly)
{
    ErrorCode result = ErrorCode::kNotExist;
    for (std::uint32_t i = 0; i < names.size; ++i) {
        if (result == ErrorCode::kNone) {
            break;
        }
        char path[kMaxPath];
        strcpy_s(path, sizeof(path), static_cast<const BSFixedString*>(names.data)[i].value);
        strcat_s(path, sizeof(path), a_path);
        result = rootLocation->DoCreateAsyncStream(path, a_out, a_location, a_readOnly);
    }
    if (result != ErrorCode::kNone) {
        // The target is read before the path test, so it has its own local.
        Location* const target = rootLocation;
        result = a_path ? target->DoCreateAsyncStream(a_path, a_out, a_location, a_readOnly) : ErrorCode::kInvalidPath;
    }
    return result;
}
