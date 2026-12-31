// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: STANDIN EXE_RTTI; partial view
// ActorProcess::GetEquippedLeftHand, ActorProcess::GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// MiddleHighProcessData, MiddleHighProcessData::animationGraphManager, MiddleHighProcessData::animationVariableCache, BSAnimationGraphManager, BSAnimationGraphManager::variableCache, BSAnimationGraphVariableCache: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess::SetAnimationGraphManager721850, a_manager: GUESS(low); after what the function does, with its address
// GetEquippedItemTypeId: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationSetEntry, AnimationSetEntry::object, AnimationSetEntry::objects, MiddleHighProcessData::animationSets, MiddleHighProcessData::animationSetLock, MiddleHighProcessData::Function7338f0: GUESS(low); as in the merged unmapped/support/AIProcess_6f9370.h
// MiddleHighProcessData::leftHandType, MiddleHighProcessData::rightHandType, kHandSet: GUESS(low)
// BSAnimationGraphManagerPtr, BSAnimationGraphManagerPtr::ptr, BSAnimationGraphManager::refCount: GUESS(low); the community headers use BSTSmartPointer here
// BSAnimationGraphManager::IncRef, BSAnimationGraphManager::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they come from BSIntrusiveRefCounted
// ActorProcess::middleHigh: GUESS(low); the community class AIProcess has it at the same place
// ActorProcess::middleLow, MiddleHighProcessData::unk000, MiddleHighProcessData::unk1C0, MiddleHighProcessData::unk1F0, BSAnimationGraphManager::unk0C, BSAnimationGraphVariableCache::unk00: GUESS(low); not used here
// ObjectArray734e10: from bscore/Pair734e10.h, labelled there
// BSSpinLock, BSSpinLockGuard, TESForm: from skyrim/ai/Actor.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_5_f4.cpp:122 resembles BSAnimationGraphManager::IncRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:43 resembles BSAnimationGraphManagerPtr::BSAnimationGraphManagerPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSAnimationGraphManagerPtr::~BSAnimationGraphManagerPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:43 resembles BSAnimationGraphManagerPtr::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/Pair734e10.h"
#include "../../skyrim/ai/Actor.h"

std::uint16_t GetEquippedItemTypeId(TESForm* a_item);  // callee at 0x1d74a0

// The values of the animation variables that were read last. Partial view.
class BSAnimationGraphVariableCache
{
public:
    void* unk00;  // 00
};

// Runs the animation graphs of an object. Partial view.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    void IncRef()
    {
        // atomic: the count is shared between threads
        _InterlockedIncrement(&refCount);
    }
    void DecRef()
    {
        // atomic: the count is shared between threads
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long                          refCount;       // 08
    std::uint8_t                  unk0C[0x64];    // 0C
    BSAnimationGraphVariableCache variableCache;  // 70
};
static_assert(offsetof(BSAnimationGraphManager, variableCache) == 0x70, "BSAnimationGraphManager::variableCache offset");

// Holds one count of a graph manager.
class BSAnimationGraphManagerPtr
{
public:
    BSAnimationGraphManagerPtr(const BSAnimationGraphManagerPtr& a_other)
    {
        ptr = a_other.ptr;
        if (a_other.ptr) {
            a_other.ptr->IncRef();
        }
    }
    ~BSAnimationGraphManagerPtr()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    BSAnimationGraphManagerPtr& operator=(const BSAnimationGraphManagerPtr& a_other)
    {
        if (a_other.ptr != ptr) {
            BSAnimationGraphManager* const held = ptr;
            BSAnimationGraphManager* const next = a_other.ptr;
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (held) {
                held->DecRef();
            }
        }
        return *this;
    }

    BSAnimationGraphManager* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    BSAnimationGraphManager* ptr;  // 00
};

// One animation set of an actor.
struct AnimationSetEntry
{
    void*             object;   // 00
    ObjectArray734e10 objects;  // 08
};
static_assert(sizeof(AnimationSetEntry) == 0x20, "AnimationSetEntry size");

// The set that depends on what the hands hold.
constexpr std::uint32_t kHandSet = 1;

// Partial view.
struct MiddleHighProcessData
{
    void Function7338f0();  // callee at 0x7338f0

    std::uint8_t                             unk000[0x1A8];           // 000
    BSAnimationGraphManagerPtr               animationGraphManager;   // 1A8
    BSAnimationGraphVariableCache*           animationVariableCache;  // 1B0
    AnimationSetEntry*                       animationSets;           // 1B8
    std::uint8_t                             unk1C0[0x28];            // 1C0
    BSSpinLock                               animationSetLock;        // 1E8
    std::uint8_t                             unk1F0[0x114];           // 1F0
    std::uint16_t                            leftHandType;            // 304
    std::uint16_t                            rightHandType;           // 306
};
static_assert(offsetof(MiddleHighProcessData, animationGraphManager) == 0x1A8, "MiddleHighProcessData::animationGraphManager offset");
static_assert(offsetof(MiddleHighProcessData, animationSetLock) == 0x1E8, "MiddleHighProcessData::animationSetLock offset");
static_assert(offsetof(MiddleHighProcessData, leftHandType) == 0x304, "MiddleHighProcessData::leftHandType offset");

// Partial view.
class ActorProcess
{
public:
    TESForm* GetEquippedLeftHand() const;   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;  // callee at 0x6eb4b0
    bool     SetAnimationGraphManager721850(const BSAnimationGraphManagerPtr& a_manager);  // compared: 0x721850

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
