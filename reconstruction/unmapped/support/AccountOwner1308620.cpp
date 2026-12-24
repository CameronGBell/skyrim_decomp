// Source exposure: binary-analysis (the pinned image listing and the image's own data).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard are those of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1308620 AccountOwner1308620::GetCreated
// CI hash: 0x1308620 ?GetCreated@AccountOwner1308620@@QEAA?AUTime1308620@@XZ
// Adapted bodies: none
#include "AccountOwner1308620.h"

// Returns when the user record was created, or zero when no user record is held.
Time1308620 AccountOwner1308620::GetCreated()
{
    SharedLockGuard guard(&lock);
    if (!user.ptr) {
        return Time1308620();
    }
    return user.ptr->created;
}
