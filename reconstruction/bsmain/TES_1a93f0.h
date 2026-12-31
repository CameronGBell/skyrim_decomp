// Source exposure: mixed (the pinned image listing; a New Vegas sibling body; CrashLogger PDB names; community declarations and an FO4 PDB name through the included headers; run-time type information through an included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, JobList: CRASHLOGGER_PDB(59818@2026.10.24)
// JobList::~JobList, kStartupMemoryContext, kJobListFlags, kJobListSize, g_jobList219e7d8, g_jobList219e7e0, g_idleManagerStorage21a2780: GUESS(low); the job list globals as in the merged bsmain/TES_1a9660.h
// JobList::JobList, a_name, a_flags, a_requested, a_jobCount, a_extra, a_level, a_unk, a_owner, a_preferWorkers, a_size, unk00: GUESS(low); after the merged bssystem/JobList_e8640.h
// TESIdleManager, g_idleManager3b8390: from the merged skyrim_shared/forms/TESIdleManager_3b8390.h, labelled there
// TES::InitSDM, BSFaceGenAnimationData, BSFaceGenAnimationData::InitSDM, BSFaceGenModelExtraData, BSFaceGenModelExtraData::InitSDM, BSFaceGenBaseMorphExtraData, BSFaceGenBaseMorphExtraData::InitSDM, BSSplatterExtraData, BSSplatterExtraData::InitSDM: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the sibling function calls the same four in this order
// BGSAddonNodeSoundHandleExtra, BGSAddonNodeSoundHandleExtra::InitSDM: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); assigned by its place in the order of the calls only
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:652 TES_InitSDM (names and the order of the first calls; the rest of the body has no counterpart there; CC0-1.0)
// Function5106b0, Function504ad0, Function50a8b0, Function3ce9b0, Function2b78d0, g_idleManager3b8390, context: GUESS(low)
// g_setting20776d0, g_setting20776e8, g_setting2077700, g_setting2077718, g_cellAnimations17f4200, g_updateAnimatedRefs17f4218: GUESS(low)
// AutoMemContext, BSFixedString, MemoryManager, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Setting_86b5d0.h"
#include "skyrim_shared/forms/TESIdleManager_3b8390.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

// A handle that owns one job list.
class JobList
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The merged bssystem/JobList_e8640.h takes the second argument for a bool; the value passed here has several bits set, so it is a number.
    JobList(const BSFixedString& a_name, std::uint8_t a_flags, std::uint32_t a_requested, std::uint32_t a_jobCount, std::uint32_t a_extra,
            std::uint32_t a_level, bool a_unk, void* a_owner, bool a_preferWorkers);  // callee at 0xebac00
    ~JobList();                                                                       // callee at 0xebae20

    void* unk00;  // 00
};
static_assert(sizeof(JobList) == 0x8, "JobList size");

extern std::unique_ptr<JobList> g_jobList219e7d8;                // data at 0x219e7d8
extern std::unique_ptr<JobList> g_jobList219e7e0;                // data at 0x219e7e0
extern std::uint8_t             g_idleManagerStorage21a2780[];   // data at 0x21a2780
extern const char               g_cellAnimations17f4200[];       // text at 0x17f4200
extern const char               g_updateAnimatedRefs17f4218[];   // text at 0x17f4218

// How many threads each list asks for and the level it runs at.
extern Setting g_setting20776d0;  // data at 0x20776d0
extern Setting g_setting20776e8;  // data at 0x20776e8
extern Setting g_setting2077700;  // data at 0x2077700
extern Setting g_setting2077718;  // data at 0x2077718

// Only the static set-up functions of these classes are needed here.
class BSFaceGenAnimationData
{
public:
    static void InitSDM();  // callee at 0x423c60; ReserveSharedList in its merged unit
};

class BSFaceGenModelExtraData
{
public:
    static void InitSDM();  // callee at 0x435b90
};

class BSFaceGenBaseMorphExtraData
{
public:
    static void InitSDM();  // callee at 0x438d60
};

class BGSAddonNodeSoundHandleExtra
{
public:
    static void InitSDM();  // callee at 0x25beb0
};

class BSSplatterExtraData
{
public:
    static void InitSDM();  // callee at 0x24c4c0
};

// Callees named after their addresses.
void Function5106b0();
void Function504ad0();
void Function50a8b0();
void Function3ce9b0();
void Function2b78d0();

class TES
{
public:
    static constexpr std::uint32_t kStartupMemoryContext = 0x59;
    static constexpr std::uint8_t  kJobListFlags = 0x87;
    static constexpr std::uint32_t kJobListSize = 0x400;

    // Starts the group of game systems that the function at 0x1a9660 shuts down.
    static void InitSDM();  // compared: 0x1a93f0
};
