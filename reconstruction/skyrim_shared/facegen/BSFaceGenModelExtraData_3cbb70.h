// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenModelExtraData, BSFaceGenModelExtraData::~BSFaceGenModelExtraData, ::m_model, ::bones, BSFaceGenModel, NiExtraData, NiExtraData::~NiExtraData, NiExtraData::name, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../gamebryo/niparticle/NiRefObject_18f470.h"

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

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

class NiExtraData : public NiRefObject
{
public:
    ~NiExtraData() override;  // out of line

    BSFixedString name;  // 10
};

class BSFaceGenModel : public NiRefObject
{
};

class BSFaceGenModelExtraData : public NiExtraData
{
public:
    BSFaceGenModelExtraData();

    NiPointer<BSFaceGenModel> m_model;  // 18
    BSFixedString bones[8];           // 20
};
static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData size");
