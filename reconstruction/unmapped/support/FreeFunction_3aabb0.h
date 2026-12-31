// Source exposure: mixed (pinned image listing and CrashLogger layouts, RTTI and community headers and sibling symbols and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionDialogue, BGSSceneActionPackage, topic, headtrackActorID, loopingMax, loopingMin, unk34, emotionType, emotionValue, packages: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSceneAction, BGSSceneActionTimer: EXE_RTTI
// BGSSceneActionPackage::iCurrentPackIndex: SYMBOLS(fo4-pdb); via skyrim_shared/quest/BGSSceneActionPackage_3ac550.h
// timerSeconds: CRASHLOGGER_PDB(59818@2026.10.24)
// TimerAction3aabb0, action, size, unk24, unk28, unk29: GUESS(low) STANDIN
// SceneTopic3aabb0, PackageList3aabb0, Function3aabb0, a_kind, kSceneContext, kDialogue, kPackage, kTimer, context: GUESS(low) STANDIN
#pragma once
#include <new>
#include "../../skyrim_shared/quest/BGSSceneActionTimer_3ace30.h"
#include "../../bscore/BSScrapArray.h"
#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"

class SceneTopic3aabb0;

// A timer action with the factory allocation policy. The merged declaration lacks the allocation overload.
class TimerAction3aabb0 : public BGSSceneAction
{
public:
    // Scene actions use the engine heap.
    static inline void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    TimerAction3aabb0();  // callee at 0x3ace30
    float timerSeconds;    // 20
    unsigned unk24;        // 24
    bool unk28;            // 28
    bool unk29;            // 29
};
static_assert(sizeof(TimerAction3aabb0) == sizeof(BGSSceneActionTimer), "timer allocation size");

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    // Scene actions use the engine heap.
    static inline void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    ~BGSSceneActionDialogue() override;
    SceneTopic3aabb0* topic = nullptr;  // 20
    int headtrackActorID = -1;         // 28
    float loopingMax = 10.0f;          // 2C
    float loopingMin = 1.0f;           // 30
    unsigned unk34 = 0;                // 34
    unsigned emotionType = 0;          // 38
    unsigned emotionValue = 0;         // 3C
};

struct PackageList3aabb0 : BSTArrayHeapAllocator, BSTArrayBase {};

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    // Scene actions use the engine heap.
    static inline void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    ~BGSSceneActionPackage() override;
    // Only the low 32 bits of the larger field in the community layout are initialized here.
    std::uint32_t iCurrentPackIndex = 0;  // 20
    PackageList3aabb0 packages;  // 28
};
static_assert(sizeof(BGSSceneActionPackage) == 0x40, "action size");
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "action size");

BGSSceneAction* Function3aabb0(unsigned a_kind);
