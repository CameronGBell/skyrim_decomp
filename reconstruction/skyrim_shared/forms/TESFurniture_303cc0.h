// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; merged units; names of the 2013 symbol map in included headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_4_f4.cpp:592
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_4_f4.cpp:640
// ActorRefPtr, kNoMarker, user, used, reserved, isReserved, locker, reserver, furniture, keyword, result, index: GUESS(low)
// The classes come from skyrim_shared/refs/TESObjectREFR_2ff700.h and the headers it includes; labelled there
#pragma once

#include "../refs/TESObjectREFR_2ff700.h"

// The actor a handle names, held for as long as the pointer lives.
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;
