// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicSilenceTrack, BGSMusicTrack, BSIMusicTrack: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// trackStatus, duration, playTime, pauseTime: CRASHLOGGER_PDB(59818@2026.10.24); the layouts' members
// unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack();

    std::uint32_t trackStatus;  // 08
};
static_assert(sizeof(BSIMusicTrack) == 0x10, "BSIMusicTrack size");

class BGSMusicTrack : public BSIMusicTrack
{
public:
    BGSMusicTrack();  // callee at 0x326d30

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");

// A music track that is only a pause.
class BGSMusicSilenceTrack : public BGSMusicTrack
{
public:
    // Starts with no length and no times.
    BGSMusicSilenceTrack() :
        duration(0.0f),
        playTime(0),
        pauseTime(0)
    {
    }

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    float         duration;   // 20
    std::uint64_t playTime;   // 28
    std::uint64_t pauseTime;  // 30
};
static_assert(sizeof(BGSMusicSilenceTrack) == 0x38, "the allocation size the creator requests");
