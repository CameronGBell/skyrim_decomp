// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x267e80 Function267e80
// Adapted bodies: none
#include "FreeFunction_267e80.h"

// Determines whether an actor query can pass through a locked door, setting *a_outPickable if lockpicking is needed.
bool Function267e80(
    DoorLock_267e80*    a_lock,
    const Query_267e80* a_query,
    void*               a_ref,
    bool*               a_outPickable)
{
    *a_outPickable = false;
    if ((a_lock->flags10 & 1u) == 0u) {
        return true;
    }

    bool skipFallback = false;
    if (a_lock->cell20 && a_query->actor00 != g_player_3230778->GetRef_69dcd0()) {
        if ((!a_lock->cell28 && a_lock->Check_268000(a_query, true)) || !a_lock->extra30 || a_lock->cell28) {
            if (a_lock->cell20->Check_2bb860(a_query->actor00)) {
                if (!a_lock->cell28 || !a_lock->cell28->GetOwner_2be530()) {
                    return true;
                }
                if (a_lock->cell28->Check_2bb860(a_query->actor00)) {
                    return true;
                }
                skipFallback = true;
            }
        }
    }

    if (!skipFallback) {
        if (a_lock->Check_268000(a_query, true)) {
            return true;
        }
        if (a_query->flag23 && a_query->flag22 && a_lock->level00 < g_threshold_2077400) {
            return true;
        }
    }

    return a_lock->CanOpenLock(a_query, a_ref, a_outPickable);
}
