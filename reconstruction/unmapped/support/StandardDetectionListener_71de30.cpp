// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x71de30 StandardDetectionListener::Function71de30
// CI hash: 0x71de30 ?Function71de30@StandardDetectionListener@@UEAAHPEAVRequest71de30@@@Z
// Adapted bodies: none
#include "StandardDetectionListener_71de30.h"

// Answers 0 when the request still has a valid target and its own check fails, and 3 otherwise.
std::int32_t StandardDetectionListener::Function71de30(Request71de30* a_request)
{
    std::int32_t result = 3;
    TargetRef71de30 target(a_request->target);
    if (target.ptr && target.ptr->unk10 >= 0 && !a_request->Function71e230()) {
        result = 0;
    }
    return result;
}
