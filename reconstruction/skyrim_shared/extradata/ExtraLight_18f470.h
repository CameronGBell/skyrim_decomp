// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLight, ExtraLight::~ExtraLight, ExtraLight::lightData, REFR_LIGHT, REFR_LIGHT::light, REFR_LIGHT::wantDimmer, REFR_LIGHT::pad0C, NiLight, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:12463 resembles ExtraLight::~ExtraLight (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../gamebryo/niparticle/NiRefObject_18f470.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

class NiLight : public NiRefObject
{
};

struct REFR_LIGHT
{
    NiPointer<NiLight> light;  // 00
    float wantDimmer;          // 08
    std::uint32_t pad0C;       // 0C
};
static_assert(sizeof(REFR_LIGHT) == 0x10, "REFR_LIGHT size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraLight : public BSExtraData
{
public:
    ~ExtraLight() override;

    REFR_LIGHT* lightData;  // 10
};
static_assert(sizeof(ExtraLight) == 0x18, "ExtraLight size");
