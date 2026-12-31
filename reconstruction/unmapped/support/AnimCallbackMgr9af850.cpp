// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9af850 AnimCallbackMgr9af850::SaveGame
// CI hash: 0x9af850 ?SaveGame@AnimCallbackMgr9af850@@QEAA_NPEAVCallbackOwner9af850@@AEAVBSStorage@@@Z
// Adapted bodies: none
#include "AnimCallbackMgr9af850.h"

// Writes the number of registrations and then each of them. False when something could not be written.
bool AnimCallbackMgr9af850::SaveGame(CallbackOwner9af850* a_owner, BSStorage& a_storage)
{
    BSSpinLockGuard guard(lock);

    const BSStorageDefs::ErrorCode status = a_storage.WriteValue<std::uint32_t>(table.GetSize());
    bool                           saved = status == BSStorageDefs::ErrorCode::kNone;
    if (status == BSStorageDefs::ErrorCode::kNone) {
        SaveVisitor9af850 visitor{ true, &a_storage, a_owner };
        table.Function9b03c0(visitor);
        saved = visitor.saved;
    }
    return saved;
}
