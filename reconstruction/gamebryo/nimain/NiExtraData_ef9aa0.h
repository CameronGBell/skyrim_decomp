// Source exposure: mixed (pinned image and cited public declarations; community declarations through bscore/BSFixedString.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial layouts follow the pinned field accesses and cited declarations.
// NiRefObject, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiObject::~NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::NiObject: OBSERVED
// NiExtraData: EXE_RTTI
// NiExtraData::name, NiExtraData::~NiExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::NiExtraData: OBSERVED
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"

// Only the slots and members this unit needs; the NiObject constructor is out of line, as the image calls it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");
