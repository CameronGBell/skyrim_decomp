// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; this project's shared memory header).
// Code origin: adapted from the sibling decompilation; adapted bodies: LipSynchAnim::LipSynchAnim.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x242e90 LipSynchAnim::LipSynchAnim
// CI hash: 0x242e90 ??0LipSynchAnim@@QEAA@IHI_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401d5260.cpp:1
// Adapted bodies: LipSynchAnim::LipSynchAnim, BSExternalAudioIO::ExternalLoad::ExternalLoad.
// uiRowSize, pData, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "LipSynchAnim_242e90.h"

#include <cstring>

// Allocates one zeroed block for all frames and points each frame's rows into it.
LipSynchAnim::LipSynchAnim(std::uint32_t aiNumFrames, std::int32_t aiStartingFrame, std::uint32_t auiNumPhonemeTargets, bool abHasGestures) :
    uiNumPhonemeTargets(auiNumPhonemeTargets),
    bHasGestures(abHasGestures)
{
    iNumFrames = aiNumFrames;
    iStartingFrame = aiStartingFrame;
    ppPhonemes = nullptr;
    ppModifiers = nullptr;
    if (iNumFrames) {
        ppPhonemes = new float*[iNumFrames];
        if (abHasGestures) {
            ppModifiers = new float*[iNumFrames];
        }
        const std::uint32_t uiRowSize = auiNumPhonemeTargets + (abHasGestures ? kNumModifiers : 0);
        float* pData = new float[iNumFrames * uiRowSize];
        std::memset(pData, 0, sizeof(float) * iNumFrames * uiRowSize);
        for (std::uint32_t i = 0; i < iNumFrames; ++i) {
            ppPhonemes[i] = pData;
            pData += auiNumPhonemeTargets;
            if (abHasGestures) {
                ppModifiers[i] = pData;
                pData += kNumModifiers;
            }
        }
    }
}
