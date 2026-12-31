// Source exposure: mixed (the executable's run-time type information; the pinned image listing; merged units; through the included headers skyrim_shared/actors/PlayerCharacter_73f670.h, bsscript/ScriptLocals_3426b0.h and gamebryo/nimain/NiAVObject_766a90.h, labelled there: community declarations, symbol names, CrashLogger PDB names and sibling sources).
// Code origin: original declarations from the pinned image listing; names as labelled here and in the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsLive after the check in the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kScaleBit, kRevertOnlyBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers of the bits that kScale and kRevertOnly stand for there
// TestBit, IsLive, ActorPointer, a_buf, i, visitor, targets, a_bit, a_flags, a_handle, handle, age, index, entry, it: GUESS(low)
// RefHandle, refCount: from skyrim_shared/actors/PlayerCharacter_73f670.h, labelled there
// kIndexMask, kAgeMask, kInUseBit, HandleEntry, g_handleTable, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "PlayerCharacter_73f670.h"
#include "../../bsscript/ScriptLocals_3426b0.h"
#include "../../gamebryo/nimain/NiAVObject_766a90.h"

constexpr std::uint32_t kScaleBit = 4;       // in the old change flags that the load buffer brings
constexpr std::uint32_t kRevertOnlyBit = 2;  // in the flags of the load buffer

using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Whether the bit with the given number is set.
template <class Word>
inline bool TestBit(Word a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Whether the entry of the handle is in use, has the age of the handle and holds a reference that counts this entry as its own.
template <class T>
inline bool IsLive(const RefHandle<T>& a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;

    const std::uint32_t handle = a_handle.handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age && (static_cast<std::uint32_t>(entry.ptr->refCount) >> 11) == index;
}
