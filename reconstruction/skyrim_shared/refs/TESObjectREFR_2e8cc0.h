// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; sibling sources; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h and skyrim/magic/MagicCaster_5d0320.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 resembles TESObjectREFR::GetMagicCaster (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 resembles NonActorMagicCaster::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicCaster: from skyrim/magic/MagicCaster_5d0320.h, labelled there
// MemoryManager, Instance, MemoryManager::Allocate, BSReadLockGuard: from bscore/MemoryManager.h and bscore/BSReadWriteLock.h, labelled there
// NonActorMagicCaster: EXE_RTTI
// NonActorMagicCaster::unk58, NonActorMagicCaster::unk60, GetByTypeLocked: GUESS(low)
// Adapted bodies: none known. A similarity scan reports TESObjectREFR::GetMagicCaster as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 and NonActorMagicCaster::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 (both CC0-1.0).
// a_list, a_ref, a_size, a_type, caster, locker, reader: GUESS(low) STANDIN; placeholder names
// Add, BSExtraData, MagicSystem::CastingSource, ExtraDataList, ExtraDataType, GetExtraDataUnsafe, TESObjectREFR, _extraData, _lock, kNonActorMagicCaster, BSWriteLockGuard, extraList, AddChange, TESObjectREFR::GetMagicCaster: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#pragma once

#include "TESObjectREFR_1d9d90.h"
#include "../../skyrim/magic/MagicCaster_5d0320.h"

// The extra data record that casts spells for a reference that is not an actor.
class NonActorMagicCaster : public BSExtraData, public MagicCaster
{
public:
    // throw(): the answer may be null, and the constructor is then skipped.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NonActorMagicCaster(TESObjectREFR* a_ref);  // callee at 0x5d8d90

    void*         unk58;  // 58
    std::uint32_t unk60;  // 60
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");

// inline: the locked lookup. The record of that type in the list; takes the read lock for the search, and a thread that
// already holds the write lock enters again: that is how BSReadWriteLock::LockForRead treats the writing thread.
inline BSExtraData* GetByTypeLocked(ExtraDataList& a_list, ExtraDataType a_type)
{
    BSReadLockGuard reader(a_list._lock);
    return a_list._extraData.GetExtraDataUnsafe(a_type);
}
