// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFriendHits: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, AITimeStamp, AITimeStamp::timeStamp, ExtraFriendHits::hits: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); reduced to the members the code needs
// BSTArrayBase, BSTArrayBase::_size, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// FriendHitArray, FriendHitArray::erase, BSTArrayStorage, data, capacity, unk0C, ExtraFriendHits::RemoveExpiredHits, g_currentTime324430c, gFriendHitLifetime, kFriendHitsMemoryContext: GUESS(low)
// 0x1852d0 ExtraFriendHits::RemoveExpiredHits
// CI hash: 0x1852d0 ?RemoveExpiredHits@ExtraFriendHits@@QEAAXXZ
// Adapted bodies: none
#include "ExtraFriendHits_1852d0.h"

// Drops every hit older than the lifetime.
void ExtraFriendHits::RemoveExpiredHits()
{
    AutoMemContext context(kFriendHitsMemoryContext);
    for (std::uint32_t i = 0; i < hits._size; ++i) {
        if (g_currentTime324430c - hits[i].timeStamp > gFriendHitLifetime) {
            hits.erase(i, 1);
            --i;
        }
    }
}
