// Source exposure: mixed (community declarations; the public Fallout 3 and Fallout 4 siblings only as resemblances the origin check reports, not opened; CrashLogger PDB names; guessed names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xcdac90 BSXAudio2GameSound::Unk_17
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSXAudio2GameSound_cdac90.h"

// Ends the sound. One that loops and plays leaves its loop and runs out, some of them from the loop's end on; any other
// is stopped, and its queue is emptied when its type allows that.
void BSXAudio2GameSound::Unk_17()
{
    if (sourceVoice && !TestBit(flags, kLoopLeftBit)) {
        if ((soundType & kLoopingTypes) && TestBit(flags, kPlayingBit)) {
            if (TestBit(soundType, kSeekToLoopEndBit)) {
                std::uint32_t loopStart;
                std::uint32_t loopEnd;
                src->Functioncdc0f0(&loopStart, &loopEnd);
                SeekToSample(loopEnd);
            }
            sourceVoice->ExitLoop(0);
            flags |= 1u << kLoopLeftBit;
        } else if (sourceVoice->StopVoice(0, 0) >= 0) {
            if (!(soundType & kKeepsBuffers)) {
                sourceVoice->FlushQueuedBuffers();
                Functioncda740();
            }
            flags &= ~kPlayingStates;
        }
    }
}
