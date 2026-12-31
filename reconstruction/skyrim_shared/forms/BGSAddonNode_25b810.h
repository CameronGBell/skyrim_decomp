// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, sibling sources and solved units through skyrim_shared/forms/TESObjectBOOK_280760.h, TESBoundObject_3c8410.h, TESForm_262b20.h, TESFile_262b20.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x27b750 (skyrim_shared/forms/TESObjectANIO_27b750.cpp)
// Adapted bodies: BGSAddonNode::Load, adapted from TESObjectANIO::Load (0x27b750) in skyrim_shared/forms/TESObjectANIO_27b750.cpp of this repository.
// BGSAddonNode, Load, ADDON_DATA, masterParticleCap, flags, index, sound, data, FormType, AddonNode, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel, TESModelTextureSwap, LoadSubrecord, LoadTextureSwaps, BGSSoundDescriptorForm: from skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there
// TESBoundObject: STANDIN EXE_RTTI; from skyrim_shared/forms/TESBoundObject_3c8410.h, labelled there
// PrepareLoad, LoadScriptData: GUESS(low); from skyrim_shared/forms/TESForm_262b20.h, labelled there
// LoadObjectBound, SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm_262b20.h, labelled there
// TESFile, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, GetChunkSize, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); from bscore/AutoScrapBuffer_117f070.h, labelled there
// AutoMemContext, QPtr, kScratchAlignment, ByteOrder, Swap: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h, labelled there
// kDATA, kDNAM, kEDID, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kSNAM, kVMAD, chunk, context, buffer, editorID, size, textureData, soundID: GUESS(low)
// soundFormID: GUESS(low); unresolved form ID sharing storage with sound
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

enum class FormType : std::uint8_t
{
    AddonNode = 94,
};

// The DNAM subrecord.
struct ADDON_DATA
{
    std::uint16_t masterParticleCap;  // 00
    std::uint8_t  flags;              // 02
};
static_assert(sizeof(ADDON_DATA) == 0x4, "ADDON_DATA size");

class BGSAddonNode :
    public TESBoundObject,      // 00
    public TESModelTextureSwap  // 30
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x25b810

    std::uint32_t           index;  // 68
    union {  // 70, the file names the sound by its form ID, which Load stores here
        std::uint64_t           soundFormID;
        BGSSoundDescriptorForm* sound;
    };
    ADDON_DATA              data;   // 78
};
static_assert(offsetof(BGSAddonNode, index) == 0x68, "BGSAddonNode::index offset");
static_assert(offsetof(BGSAddonNode, sound) == 0x70, "BGSAddonNode::sound offset");
static_assert(offsetof(BGSAddonNode, data) == 0x78, "BGSAddonNode::data offset");
static_assert(sizeof(BGSAddonNode) == 0x80, "BGSAddonNode size");
