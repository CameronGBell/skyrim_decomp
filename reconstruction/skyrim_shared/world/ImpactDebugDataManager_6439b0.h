// Source exposure: mixed (community headers; sibling decompilation code through ImpactDebugDataManager_6437f0.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, GetFormEditorID, BGSMaterialType, GetName, parentType, materialName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, unk08, g_noName20b56e8: GUESS(low)
#pragma once

#include "ImpactDebugDataManager_6437f0.h"
#include "../../bsscript/TESForm_33b8b0.h"

class BGSMaterialType : public TESForm
{
public:
    const char* GetName() const { return materialName; }

    BGSMaterialType* parentType;    // 20
    const char*      materialName;  // 28
};
static_assert(offsetof(BGSMaterialType, materialName) == 0x28, "BGSMaterialType::materialName offset");

extern const char* g_noName20b56e8;  // data at 0x20b56e8; the text for a part without a name
