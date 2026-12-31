// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, Function784fb0: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from the included header, labelled there
// interfaceEffects, interfaceEffectsLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectArray, RemoveIf, UpdateEffectPredicate, delta, a_delta, a_function: GUESS(low); reduced views of the types in skyrim/ai/ProcessLists_219e570.h
// BSTempEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, unk0C, unk14, unk00, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

class BSTempEffect;

// Updates an effect by the time that has passed; its call operator, which says whether the effect ended, is not needed here.
class UpdateEffectPredicate
{
public:
    explicit UpdateEffectPredicate(float a_delta) : delta(a_delta) {}

private:
    float delta;  // 00
};

class BSTempEffectArray
{
public:
    // Removes the effects for which the function says yes.
    void RemoveIf(const UpdateEffectPredicate& a_function);  // callee at 0x78a070

    BSTempEffect** data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTempEffectArray) == 0x18, "effect array size");

class ProcessLists
{
public:
    void Function784fb0(float a_delta);  // compared: 0x784fb0

    std::uint8_t unk00[0x128];               // 00
    BSTempEffectArray interfaceEffects;      // 128
    BSSpinLock interfaceEffectsLock;         // 140
    std::uint8_t unk148[0xA8];               // 148
};
static_assert(offsetof(ProcessLists, interfaceEffects) == 0x128, "interfaceEffects offset");
static_assert(offsetof(ProcessLists, interfaceEffectsLock) == 0x140, "interfaceEffectsLock offset");
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");
