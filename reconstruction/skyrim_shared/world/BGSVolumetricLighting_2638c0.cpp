// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h; the pinned image listing).
// Code origin: original, from the pinned image listing; the loop and the editor-id part follow the merged record readers (reconstruction/skyrim_shared/forms/BGSColorForm_31b550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2638c0 BGSVolumetricLighting::Load
// CI hash: 0x2638c0 ?Load@BGSVolumetricLighting@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none.
#include "BGSVolumetricLighting_2638c0.h"

constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kGNAM = 0x4D414E47;  // four letters, first one lowest
constexpr std::int32_t kHNAM = 0x4D414E48;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kJNAM = 0x4D414E4A;  // four letters, first one lowest
constexpr std::int32_t kKNAM = 0x4D414E4B;  // four letters, first one lowest
constexpr std::int32_t kLNAM = 0x4D414E4C;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kNNAM = 0x4D414E4E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the lighting subrecords from the file.
bool BGSVolumetricLighting::Load(TESFile* a_file)
{
    PrepareLoad(*a_file);
    SetInitialized(false);
    for (std::int32_t chunk = a_file->GetCurrentSubRecordType(); chunk != 0; chunk = a_file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kEDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_file);
            break;
        case kCNAM:
            a_file->ReadValue(intensity);
            break;
        case kDNAM:
            a_file->ReadValue(customColor.contribution);
            break;
        case kENAM:
            a_file->ReadValue(red);
            break;
        case kFNAM:
            a_file->ReadValue(green);
            break;
        case kGNAM:
            a_file->ReadValue(blue);
            break;
        case kHNAM:
            a_file->ReadValue(density.contribution);
            break;
        case kINAM:
            a_file->ReadValue(density.size);
            break;
        case kJNAM:
            a_file->ReadValue(density.windSpeed);
            break;
        case kKNAM:
            a_file->ReadValue(density.fallingSpeed);
            break;
        case kLNAM:
            a_file->ReadValue(phaseFunction.contribution);
            break;
        case kMNAM:
            a_file->ReadValue(phaseFunction.scattering);
            break;
        case kNNAM:
            a_file->ReadValue(samplingRepartition.rangeFactor);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    // NOTE: original gives false here too, after a record that was read to its end.
    return false;
}
