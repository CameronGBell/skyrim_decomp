// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed1810 BSResource::GlobalPaths::DoDelete
// CI hash: 0xed1810 ?DoDelete@GlobalPaths@BSResource@@UEAA?AW4ErrorCode@2@PEBD@Z
// BSResource::GlobalPaths::DoDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 8 of the GlobalPaths vtable
// Adapted bodies: none
#include "GlobalPaths_ed1810.h"

#include <cstring>

namespace BSResource
{
    // Deletes the path under each prefix until one is found, then tries the path as given.
    ErrorCode GlobalPaths::DoDelete(const char* a_path)
    {
        ErrorCode result = ErrorCode::kNotExist;
        for (std::uint32_t i = 0; i < names.size && result != ErrorCode::kNone; ++i) {
            char fullPath[kMaxPath];
            strcpy_s(fullPath, kMaxPath, static_cast<const BSFixedString*>(names.data)[i].value);
            strcat_s(fullPath, kMaxPath, a_path);
            result = rootLocation->DoDelete(fullPath);
        }
        if (result != ErrorCode::kNone) {
            result = rootLocation->DoDelete(a_path);
        }
        return result;
    }
}
