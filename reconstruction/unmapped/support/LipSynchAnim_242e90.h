// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; this project's shared memory header).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnim, LipSynchAnim::LipSynchAnim, iNumFrames, iStartingFrame, uiNumPhonemeTargets, ppPhonemes, ppModifiers, bHasGestures, VoiceData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSExternalAudioIO, ExternalLoad, ExternalLoad::ExternalLoad, pFile, pBuffer, pCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// aiNumFrames, aiStartingFrame, auiNumPhonemeTargets, abHasGestures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNumModifiers, a_size: GUESS(low); names chosen here
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: the names and labels of bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The arrays of this unit come from the game's memory manager.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSExternalAudioIO
{
    // A voice file that was loaded for a line of dialogue.
    struct ExternalLoad
    {
        // Starts with no file loaded.
        ExternalLoad() :
            pFile(nullptr),
            pBuffer(nullptr),
            pCallback(nullptr)
        {}

        void* pFile;      // 00
        void* pBuffer;    // 08
        void* pCallback;  // 10
    };
}

// The lip movement of one line of dialogue: the weight of every phoneme target in every frame.
class LipSynchAnim
{
public:
    // The number of extra weights a frame has when the line carries gestures.
    static constexpr std::uint32_t kNumModifiers = 17;

    // Makes room for the weights of every frame, all zero.
    LipSynchAnim(std::uint32_t aiNumFrames, std::int32_t aiStartingFrame, std::uint32_t auiNumPhonemeTargets, bool abHasGestures);  // compared: 0x242e90

    std::uint32_t                   iNumFrames;           // 00
    std::int32_t                    iStartingFrame;       // 04
    std::uint32_t                   uiNumPhonemeTargets;  // 08
    float**                         ppPhonemes;           // 10
    float**                         ppModifiers;          // 18
    bool                            bHasGestures;         // 20
    BSExternalAudioIO::ExternalLoad VoiceData;            // 28
};
static_assert(offsetof(LipSynchAnim, bHasGestures) == 0x20, "LipSynchAnim::bHasGestures offset");
static_assert(sizeof(LipSynchAnim) == 0x40, "LipSynchAnim size");
