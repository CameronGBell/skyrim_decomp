// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionDataList.cpp:225
// TESRegionDataList, TESRegionDataList::Initialize: SIBLING(fo4-private@1b765c70, author-permission)
// TESRegionData, TESRegionData::GetType, TESRegionData::LoadData, TESRegionData::IsLoaded: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the slots the list calls
// TESRegion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque
// m_item, m_pkNext: GUESS(low); the node layout of a singly linked list, names as the sibling body uses them
// RegionDataType, kNone, a_region: GUESS(low); the id enumeration of the sibling, reduced to a stand-in
// unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>
#include "TESRegionData_251400.h"

class TESRegionDataList
{
public:
    void Initialize(TESRegion* apRegion);

    TESRegionData*     m_item;    // 00
    TESRegionDataList* m_pkNext;  // 08
};
static_assert(sizeof(TESRegionDataList) == 0x10, "TESRegionDataList size");
