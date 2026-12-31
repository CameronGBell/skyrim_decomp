// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBound: EXE_RTTI
// BSBound::ctor, BSBound::center, BSBound::extents: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiExtraData, NiExtraData::name, BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiExtraData::NiExtraData: OBSERVED; the named constructor at 0xef9aa0
// g_boundName, g_emptyPoint: GUESS(low); the globals the constructor reads at RVAs 0x332e3b0 and 0x331c458
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstddef>
#include "NiPoint3_2dfa60.h"
#include "NiRefObject.h"

// The NiObject constructor is out of line, as the image calls it.
class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};

class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& a_other);
    ~BSFixedString();

    const char* _data{ nullptr };  // 00
};

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const BSFixedString g_boundName;
extern const NiPoint3 g_emptyPoint;

class BSBound : public NiExtraData
{
public:
    BSBound();  // compared: 0x1068bf0
    ~BSBound() override;

    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound size");
