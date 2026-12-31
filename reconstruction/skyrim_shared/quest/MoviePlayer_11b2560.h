// Source exposure: mixed (the pinned image listing and RTTI; the public Fallout 4 sibling decompilation; CrashLogger PDB layout; the sources of the included headers).
// Code origin: written from the pinned image listing before the cited sibling was read; layout from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp:489 (MoviePlayer::StartSequence)
// MoviePlayer: EXE_RTTI
// BSSemaphore, Movie, movieLoadingThreadHandle, sequenceThreadHandle, currentMovie, pausedMovie, threadLoadedMovie, useThreadLoadedMovie, threadLoadCallback, waitingForSequenceToEnd, stopSequence, letterBoxedSequence, loop, currentSequenceThreadPriority, openBinkSemaphore, binkOpenSignaled, streamingInstallComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// StartSequence, apString, abLetterBoxed, aiSequencePriority, SetSequenceThreadPriority, aiPriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlaySequenceThread: CRASHLOGGER_PDB(59818@2026.10.24)
// handle, g_sequenceThreadName, kDefaultPriority, kSequenceContext, kCreateSuspended, kWaitForever, g_defaultSequencePriority20d3c98, unk52, unk54, a_sequence, WaitForSingleObject, a_object, a_milliseconds: GUESS(low); WaitForSingleObject is the Windows API function
// AutoMemContext: from bscore/AutoMemContext.h; CreateThread, ResumeThread: from bscore/BSThread_ce40a0.h; Setting: from bsmain/Setting_86b5d0.h; Functioneaed40: from bssystem/FreeFunction_eaed40.h; labelled there
// The merged MoviePlayer_11b2490.h has only two of the members.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSThread_ce40a0.h"
#include "bsmain/Setting_86b5d0.h"
#include "bssystem/FreeFunction_eaed40.h"

extern "C" __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObject(void* a_object, std::uint32_t a_milliseconds);

struct Movie;

struct BSSemaphore
{
    void* handle;  // 00
};

// Plays films, one after another when they form a sequence.
class MoviePlayer
{
public:
    // Stands for the priority that the settings give.
    static constexpr std::int32_t kDefaultPriority = -1;

    virtual ~MoviePlayer();  // 00

    // Starts a thread that plays the films named in apString and waits until the first one is open.
    void StartSequence(const char* apString, bool abLetterBoxed, std::int32_t aiSequencePriority);  // compared: 0x11b2560

    void SetSequenceThreadPriority(std::int32_t aiPriority);  // 0x11b2690

    static std::uint32_t __stdcall PlaySequenceThread(void* a_sequence);  // the thread's function at 0x11b2540

    void*         movieLoadingThreadHandle;       // 08
    void*         sequenceThreadHandle;           // 10
    Movie*        currentMovie;                   // 18
    Movie*        pausedMovie;                    // 20
    Movie*        threadLoadedMovie;              // 28
    bool          useThreadLoadedMovie;           // 30
    void*         threadLoadCallback;             // 38
    bool          waitingForSequenceToEnd;        // 40
    bool          stopSequence;                   // 41
    bool          letterBoxedSequence;            // 42
    bool          loop;                           // 43
    std::int32_t  currentSequenceThreadPriority;  // 44
    BSSemaphore   openBinkSemaphore;              // 48
    bool          binkOpenSignaled;               // 50
    bool          streamingInstallComplete;       // 51
    std::uint16_t unk52;                          // 52
    std::uint32_t unk54;                          // 54
};
static_assert(offsetof(MoviePlayer, letterBoxedSequence) == 0x42, "MoviePlayer::letterBoxedSequence offset");
static_assert(offsetof(MoviePlayer, openBinkSemaphore) == 0x48, "MoviePlayer::openBinkSemaphore offset");
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");

extern const char g_sequenceThreadName[];              // the name that the thread gets
extern Setting g_defaultSequencePriority20d3c98;       // data at 0x20d3c98

constexpr std::uint32_t kSequenceContext = 0x49;
constexpr std::uint32_t kCreateSuspended = 4;
constexpr std::uint32_t kWaitForever = 0xFFFFFFFF;
