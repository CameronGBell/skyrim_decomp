// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling sources through the included header; names from a sibling symbol file (fo4-pdb); Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: reconstruction from the pinned image listing with the factory adapted from the matched 0x157d270 (reconstruction/gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathController, NiTimeController: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance, flags, lastPathIndex, lastPercentIndex, pathData, percentData, partialLengths, totalLength, maxBankAngle, smoothing, followAxis, maxCurvature, bankDirection: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); the stream loader registration takes its address
// NiPointer, NiPosData, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearCVData, FreePartialLength, ptr: GUESS(low); the names the matched 0xf64f40 uses (reconstruction/gamebryo/nianimation/NiPathInterpolator_f64f40.h)
// a_size: GUESS(low)
// Adapted bodies: none in this file. The factory adaptation is credited in the implementation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f4.cpp:151 resembles NiPathController::CreateObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiTimeController_ef7cf0.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// The path positions.
class NiPosData : public NiObject
{
};

// The path percentages.
class NiFloatData : public NiObject
{
};

// Frees the memory of the partial lengths.
void FreePartialLength(float* ptr);

class NiPathController : public NiTimeController
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // A controller without data; the total length is not computed yet.
    NiPathController()
    {
        lastPathIndex = 0;
        lastPercentIndex = 0;
        maxBankAngle = 0.0f;
        smoothing = 0.0f;
        bankDirection = 1;
        followAxis = 0;
        maxCurvature = 0.0f;
        partialLengths = nullptr;
        ClearCVData();
        totalLength = -1.0f;
        flags = 3;
    }
    ~NiPathController() override;

    // Drops the partial lengths, if there are any.
    void ClearCVData()
    {
        if (partialLengths) {
            FreePartialLength(partialLengths);
            partialLengths = nullptr;
        }
    }

    static NiObject* CreateObject();  // compared: 0xf84490

    std::uint16_t flags;                 // 48
    std::uint32_t lastPathIndex;         // 4C
    std::uint32_t lastPercentIndex;      // 50
    NiPointer<NiPosData> pathData;       // 58
    NiPointer<NiFloatData> percentData;  // 60
    float* partialLengths;               // 68
    float totalLength;                   // 70
    float maxBankAngle;                  // 74
    float smoothing;                     // 78
    std::int16_t followAxis;             // 7C
    float maxCurvature;                  // 80
    std::int32_t bankDirection;          // 84
};
static_assert(sizeof(NiPathController) == 0x88, "the allocation size the factory requests");
static_assert(offsetof(NiPathController, pathData) == 0x58, "pathData offset");
