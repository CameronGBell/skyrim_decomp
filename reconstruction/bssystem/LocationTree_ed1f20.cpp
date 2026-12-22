// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed1f20 BSResource::LocationTree::DoTraversePrefix
// CI hash: 0xed1f20 ?DoTraversePrefix@LocationTree@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAVLocationTraverser@2@@Z
// BSResource::LocationTree::DoTraversePrefix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of the LocationTree vtable
// Adapted bodies: none
#include "LocationTree_ed1f20.h"

namespace BSResource
{
    // Traverses a prefix in the first location, going on to the second unless that succeeds.
    ErrorCode LocationTree::DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser)
    {
        ErrorCode result = ErrorCode::kNone;
        bool      tryNext = true;
        if (lhs) {
            result = lhs->DoTraversePrefix(a_path, a_traverser);
            tryNext = result != ErrorCode::kNone;
        }
        if (tryNext && rhs) {
            result = rhs->DoTraversePrefix(a_path, a_traverser);
        }
        return result;
    }
}
