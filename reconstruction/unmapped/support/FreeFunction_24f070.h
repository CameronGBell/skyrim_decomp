// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/BSSimpleList.h: community headers, FO4 PDB names and the sibling projects that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm_24f070, TESRegion_24f070: GUESS(low)
// DataList_24f070, PointList_24f070, unk00, unk08, unk10, unk18, unk20, unk28, unk30, dataList20, pointLists28, item, DeletePointLists_24f070, a_region: GUESS(low)
// BSSimpleList, RemoveHead, m_item: from bscore/BSSimpleList.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"

struct DataList_24f070
{
    ~DataList_24f070();  // 0x250e80

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(DataList_24f070) == 0x18, "DataList_24f070 size");

struct PointList_24f070
{
    ~PointList_24f070();  // 0x2599f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(PointList_24f070) == 0x38, "PointList_24f070 size");

struct TESRegion_24f070;

inline void DeletePointLists_24f070(TESRegion_24f070& a_region);

struct TESForm_24f070
{
    virtual ~TESForm_24f070();  // 0x1e3350

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm_24f070) == 0x20, "TESForm_24f070 size");

struct TESRegion_24f070 : public TESForm_24f070
{
    ~TESRegion_24f070() override;  // compared: 0x24f070

    DataList_24f070*   dataList20;    // 20
    BSSimpleList<PointList_24f070*>* pointLists28;  // 28
};
static_assert(offsetof(TESRegion_24f070, dataList20) == 0x20, "TESRegion_24f070::dataList20 offset");
static_assert(offsetof(TESRegion_24f070, pointLists28) == 0x28, "TESRegion_24f070::pointLists28 offset");

// Deletes the point lists of a_region one by one, taking each off the front.
inline void DeletePointLists_24f070(TESRegion_24f070& a_region)
{
    while (a_region.pointLists28->m_item) {
        PointList_24f070* const item = a_region.pointLists28->m_item;
        a_region.pointLists28->RemoveHead();
        delete item;
    }
}
