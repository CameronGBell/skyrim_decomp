// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed16b0 BSResource::LocationTree::DoCreateStream
// CI hash: 0xed16b0 ?DoCreateStream@LocationTree@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// BSResource::LocationTree::DoCreateStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 3 of the LocationTree vtable
// Adapted bodies: none
#include "LocationTree_ed16b0.h"

namespace BSResource
{
    // Opens a stream from the first location, falling back to the second.
    ErrorCode LocationTree::DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly)
    {
        ErrorCode result = ErrorCode::kNone;
        if (lhs) {
            result = lhs->CreateStream(a_path, a_stream, a_location, a_readOnly);
            if (result == ErrorCode::kNone) {
                return result;
            }
        }
        if (rhs) {
            result = rhs->CreateStream(a_path, a_stream, a_location, a_readOnly);
        }
        return result;
    }
}
