// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed1bc0 BSResource::LocationTree::DoGetInfo2
// CI hash: 0xed1bc0 ?DoGetInfo2@LocationTree@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@@Z
// BSResource::LocationTree::DoGetInfo2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 7 of the LocationTree vtable; the parameters follow the image
// Adapted bodies: none
#include "LocationTree_ed1bc0.h"

namespace BSResource
{
    // Looks up information without reporting a location, asking the first and then the second.
    ErrorCode LocationTree::DoGetInfo2(const char* a_path, Info& a_info)
    {
        ErrorCode result = ErrorCode::kNone;
        bool      tryNext = true;
        if (lhs) {
            result = lhs->DoGetInfo2(a_path, a_info);
            tryNext = result != ErrorCode::kNone;
        }
        if (tryNext && rhs) {
            result = rhs->DoGetInfo2(a_path, a_info);
        }
        return result;
    }
}
