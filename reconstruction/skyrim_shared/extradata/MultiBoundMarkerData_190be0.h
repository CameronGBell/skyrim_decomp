// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing; FO3 and FO4 sibling sources named only as resemblances).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MultiBoundMarkerData, MultiBoundMarkerData::~MultiBoundMarkerData, MultiBoundMarkerData::GetType, MultiBoundMarkerData::IsNotEqual, BSExtraData, ExtraDataType, halfExtents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// MultiBoundMarkerData::MultiBoundMarkerData: CRASHLOGGER_PDB(59818@2026.10.24)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// g_niPoint3Zero: GUESS(low); the three floats at 0x2077640, read as one point
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

enum class ExtraDataType : std::uint32_t;

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_niPoint3Zero;

class BSExtraData
{
public:
    BSExtraData() { next = nullptr; }
    virtual ~BSExtraData();                 // 00
    virtual ExtraDataType GetType() const;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class MultiBoundMarkerData : public BSExtraData
{
public:
    virtual ~MultiBoundMarkerData();                          // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02
    MultiBoundMarkerData();  // compared: 0x190be0

    NiPoint3 halfExtents;  // 10
};
static_assert(offsetof(MultiBoundMarkerData, halfExtents) == 0x10, "MultiBoundMarkerData::halfExtents offset");
static_assert(sizeof(MultiBoundMarkerData) == 0x20, "MultiBoundMarkerData size");
