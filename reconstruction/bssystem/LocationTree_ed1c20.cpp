// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed1c20 BSResource::LocationTree::DoGetInfo1
// CI hash: 0xed1c20 ?DoGetInfo1@LocationTree@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@AEAPEAVLocation@2@@Z
// BSResource::LocationTree::DoGetInfo1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 6 of the LocationTree vtable
// Adapted bodies: none
#include "LocationTree_ed1c20.h"

namespace BSResource
{
    // Looks up information in the first location, falling back to the second.
    ErrorCode LocationTree::DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location)
    {
        ErrorCode result = ErrorCode::kNone;
        bool      tryNext = true;
        if (lhs) {
            result = lhs->DoGetInfo1(a_path, a_info, a_location);
            tryNext = result != ErrorCode::kNone;
        }
        if (tryNext && rhs) {
            result = rhs->DoGetInfo1(a_path, a_info, a_location);
        }
        return result;
    }
}
