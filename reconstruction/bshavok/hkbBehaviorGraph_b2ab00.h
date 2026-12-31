// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraphStringData, hkbBehaviorGraphData, hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraphStringData::eventNames, hkbBehaviorGraphStringData::attributeNames, hkbBehaviorGraphStringData::variableNames, hkbBehaviorGraphStringData::characterPropertyNames, hkbBehaviorGraphData::stringData, hkbBehaviorGraph::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetStringData, unk10, CreateStringData, SetData: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkbBehaviorGraphStringData : public hkReferencedObject
{
public:
    hkArray<hkStringPtr> eventNames;              // 10
    hkArray<hkStringPtr> attributeNames;          // 20
    hkArray<hkStringPtr> variableNames;           // 30
    hkArray<hkStringPtr> characterPropertyNames;  // 40
};

class hkbBehaviorGraphData : public hkReferencedObject
{
public:
    hkbBehaviorGraphData();                                    // callee at 0xb004c0
    void SetStringData(hkbBehaviorGraphStringData* a_strings);  // callee at 0xb00760

    std::uint8_t                unk10[0x68];  // 10
    hkbBehaviorGraphStringData* stringData;   // 78
};

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    void CreateStringData();
    void SetData(hkbBehaviorGraphData* a_data);  // callee at 0xacd630

    std::uint8_t          unk10[0x78];  // 10
    hkbBehaviorGraphData* data;         // 88
};
