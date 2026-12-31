// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator, BSTreadTransfInterpolator::~BSTreadTransfInterpolator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiInterpolator, NiInterpolator::~NiInterpolator, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::unk10, BSTreadTransfInterpolator::TreadTransf, TreadTransf::~TreadTransf, ::unk00, BSTreadTransfInterpolator::treadTransforms, ::unk20, ::data, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the array of 0x48-byte entries freed with array delete and the reference released are read from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../niparticle/NiRefObject_18f470.h"
#include "../nimain/NiPointer_194880.h"

class NiInterpolator : public NiRefObject
{
public:
    ~NiInterpolator() override;  // out of line

    std::uint64_t unk10;  // 10
};

class BSTreadTransfInterpolator : public NiInterpolator
{
public:
    class TreadTransf
    {
    public:
        ~TreadTransf();  // out of line

        std::uint8_t unk00[0x48];  // 00
    };

    ~BSTreadTransfInterpolator() override;

    TreadTransf* treadTransforms;  // 18
    std::uint8_t unk20[0x10];      // 20
    NiPointer<NiRefObject> data;   // 30
};
static_assert(sizeof(BSTreadTransfInterpolator) == 0x38, "BSTreadTransfInterpolator size");
