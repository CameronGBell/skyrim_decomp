// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h; the pinned image listing).
// Code origin: original, from the pinned image listing; the loop and the editor-id part follow the merged record readers (reconstruction/skyrim_shared/forms/BGSColorForm_31b550.cpp).
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSVolumetricLighting: EXE_RTTI; run-time type information of the table that holds 0x2638c0
// Load, CustomColor, Density, PhaseFunction, SamplingRepartition, intensity, customColor, red, green, blue, density, phaseFunction, samplingRepartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// contribution, size, windSpeed, fallingSpeed, scattering, rangeFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, PrepareLoad, LoadScriptData, SetInitialized, LoadObjectBound, SetFormEditorID: from skyrim_shared/forms/TESForm_262b20.h, labelled there
// TESFile, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, ReadValue, GetChunkSize, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h, labelled there
// kCNAM, kDNAM, kEDID, kENAM, kFNAM, kGNAM, kHNAM, kINAM, kJNAM, kKNAM, kLNAM, kMNAM, kNNAM, kOBND, kVMAD, buffer, chunk, context, editorID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../forms/TESFile_262b20.h"
#include "../forms/TESForm_262b20.h"

class BGSVolumetricLighting : public TESForm
{
public:
    bool Load(TESFile* a_file) override;  // 06

    struct CustomColor
    {
        float contribution;  // 00
    };
    struct Density
    {
        float contribution;  // 00
        float size;          // 04
        float windSpeed;     // 08
        float fallingSpeed;  // 0C
    };
    struct PhaseFunction
    {
        float contribution;  // 00
        float scattering;    // 04
    };
    struct SamplingRepartition
    {
        float rangeFactor;  // 00
    };

    float intensity;                           // 20
    CustomColor customColor;                   // 24
    float red;                                 // 28
    float green;                               // 2C
    float blue;                                // 30
    Density density;                           // 34
    PhaseFunction phaseFunction;               // 44
    SamplingRepartition samplingRepartition;   // 4C
};
static_assert(sizeof(BGSVolumetricLighting) == 0x50, "BGSVolumetricLighting size");
