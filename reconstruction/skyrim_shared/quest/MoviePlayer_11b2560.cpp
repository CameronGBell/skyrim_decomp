// Source exposure: mixed (the pinned image listing and RTTI; the public Fallout 4 sibling decompilation; CrashLogger PDB layout; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing, drafted before the cited sibling was read.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp:489 (MoviePlayer::StartSequence)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp resembles MoviePlayer::SetSequenceThreadPriority (the body under 0x1424856b0; nothing was adapted from it; CC0-1.0)
// 0x11b2560 MoviePlayer::StartSequence
// CI hash: 0x11b2560 ?StartSequence@MoviePlayer@@QEAAXPEBD_NH@Z
// Adapted bodies: SetSequenceThreadPriority repeats the merged reconstruction/unmapped/support/FreeFunction_11b2690.cpp
#include "MoviePlayer_11b2560.h"

// Remembers the priority and gives the thread the matching system priority. The merged unmapped/support/FreeFunction_11b2690.cpp
// has the out-of-line function. The body stands here because the exception data of StartSequence shows that the compiler knew that
// this function cannot throw.
inline void MoviePlayer::SetSequenceThreadPriority(std::int32_t aiPriority)
{
    std::int32_t systemPriority;
    switch (aiPriority) {
    case 0:
        systemPriority = -2;
        break;
    case 1:
        systemPriority = -1;
        break;
    case 2:
        systemPriority = 0;
        break;
    case 3:
        systemPriority = 1;
        break;
    case 4:
        systemPriority = 2;
        break;
    case 5:
        systemPriority = 15;
        break;
    default:
        systemPriority = 0;
        break;
    }
    currentSequenceThreadPriority = aiPriority;
    SetThreadPriority(sequenceThreadHandle, systemPriority);
}

// Starts a thread that plays the films named in apString and waits until the first one is open.
void MoviePlayer::StartSequence(const char* apString, bool abLetterBoxed, std::int32_t aiSequencePriority)
{
    const AutoMemContext memoryContext(kSequenceContext);
    std::uint32_t        threadID;
    sequenceThreadHandle = CreateThread(nullptr, 0, PlaySequenceThread, const_cast<char*>(apString), kCreateSuspended, &threadID);
    Functioneaed40(threadID, g_sequenceThreadName);
    letterBoxedSequence = abLetterBoxed;
    if (aiSequencePriority == kDefaultPriority) {
        SetSequenceThreadPriority(g_defaultSequencePriority20d3c98.data.i);
    } else {
        SetSequenceThreadPriority(aiSequencePriority);
    }
    ResumeThread(sequenceThreadHandle);
    // NOTE: the original clears the number here, although nothing reads it any more; the sibling has the same statement.
    threadID = 0;
    WaitForSingleObject(openBinkSemaphore.handle, kWaitForever);
}
