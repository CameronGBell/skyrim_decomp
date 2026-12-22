// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed1450 BSResource::DevNull::DoCreateStream
// CI hash: 0xed1450 ?DoCreateStream@DevNull@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// Adapted bodies: none
#include "DevNull_ed1450.h"

// Hands out the placeholder stream for the requested access, whatever the path.
BSResource::ErrorCode BSResource::DevNull::DoCreateStream(
    const char*,
    BSTSmartPointer<Stream>& a_stream,
    Location*& a_location,
    bool a_readOnly)
{
    AssignStream(a_stream, streams[a_readOnly]);
    a_location = this;
    return ErrorCode::kNone;
}
