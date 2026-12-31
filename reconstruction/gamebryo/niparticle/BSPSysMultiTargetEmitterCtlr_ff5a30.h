// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysMultiTargetEmitterCtlr, BSPSysMultiTargetEmitterCtlr::~BSPSysMultiTargetEmitterCtlr: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysMultiTargetEmitterCtlr::unk90, ::unk98: GUESS(low)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiPSysEmitterCtlr, NiPSysModifierCtlr, NiPSysModifierCtlr::~NiPSysModifierCtlr, NiInterpolator, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPSysEmitterCtlr::visibilityInterpolator, ::unk68, ::unk80, ::unk88, EmitterBuffer80, EmitterBuffer80::~EmitterBuffer80, ::data, NiPSysModifierCtlr::unk10, NiRefObject::m_uiRefCount, NiRefObject::unknown0C, ReleaseMemoryeaca30: GUESS(low); the members are the reference and the buffer the listing releases; ReleaseMemoryeaca30 is the helper matched at 0xeaca30 (bscore/Unlockeaca30.cpp)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "NiRefObject_18f470.h"
#include "../nimain/NiPointer_194880.h"

void ReleaseMemoryeaca30(void* a_memory);

class NiInterpolator : public NiRefObject
{
};

class NiPSysModifierCtlr : public NiRefObject
{
public:
    ~NiPSysModifierCtlr() override;  // out of line

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "NiPSysModifierCtlr size");

// A buffer the controller owns; its release goes through the helper matched at 0xeaca30.
struct EmitterBuffer80
{
    ~EmitterBuffer80() { ReleaseMemoryeaca30(data); }

    void* data;  // 00
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    NiPSysEmitterCtlr();

    NiPointer<NiInterpolator> visibilityInterpolator;  // 60
    std::uint8_t unk68[0x18];                          // 68
    EmitterBuffer80 unk80;                              // 80
    std::uint64_t unk88;                               // 88
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x90, "NiPSysEmitterCtlr size");

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    ~BSPSysMultiTargetEmitterCtlr() override;

    void* unk90;          // 90
    std::uint64_t unk98;  // 98
};
static_assert(sizeof(BSPSysMultiTargetEmitterCtlr) == 0xA0, "BSPSysMultiTargetEmitterCtlr size");
