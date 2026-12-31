// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraDataController, NiExtraDataController::~NiExtraDataController, NiInterpController, NiInterpController::~NiInterpController, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiExtraDataController::unk48, ::extraDataName, ::extraData, NiInterpController::unk10, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the members are the two references and the fixed string the listing releases
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
// BSFixedString: EXE_RTTI; declared in the included bscore/BSFixedString.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../niparticle/NiRefObject_18f470.h"
#include "../../bscore/BSFixedString.h"

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiInterpController : public NiRefObject
{
public:
    ~NiInterpController() override;  // out of line

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

class NiExtraDataController : public NiInterpController
{
public:
    ~NiExtraDataController() override;

    NiPointer<NiRefObject> unk48;      // 48
    BSFixedString extraDataName;       // 50
    NiPointer<NiRefObject> extraData;  // 58
};
static_assert(sizeof(NiExtraDataController) == 0x60, "NiExtraDataController size");
