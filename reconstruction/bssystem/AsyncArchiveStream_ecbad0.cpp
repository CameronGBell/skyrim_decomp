// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecbad0 BSResource::AsyncArchiveStream::Unk_0A
// CI hash: 0xecbad0 ?Unk_0A@AsyncArchiveStream@BSResource@@UEAA?AW4ErrorCode@2@XZ
// Adapted bodies: none
#include "AsyncArchiveStream_ecbad0.h"

// Forwards to the held stream, takes unk28 off the counter on success, then lets go of the counter.
BSResource::ErrorCode BSResource::AsyncArchiveStream::Unk_0A()
{
    const ErrorCode result = source.ptr->Unk_0A();
    std::uint64_t*& counter = unk30;
    if (result == ErrorCode::kNone && counter) {
        *counter -= unk28;
    }
    counter = nullptr;
    return result;
}
