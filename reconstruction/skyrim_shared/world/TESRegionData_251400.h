// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionData, TESRegionData::GetType, TESRegionData::LoadData, TESRegionData::IsLoaded, LoadDataHeader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the slots the list calls
// TESRegion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque
// RegionDataType, kNone, a_region: GUESS(low); a stand-in for the enumeration of region data ids
// unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

class TESRegion;

enum class RegionDataType : std::uint32_t
{
    kNone = 0
};

class TESRegionData
{
public:
    virtual ~TESRegionData();                    // 00
    virtual bool LoadDataHeader(void* a_arg1);   // 01
    virtual void LoadData(TESRegion* a_region);  // 02; NG declares TESForm*
    virtual RegionDataType GetType() const;      // 03
    virtual void unk20();                        // 04
    virtual void unk28();                        // 05
    virtual void unk30();                        // 06
    virtual bool IsLoaded() const;               // 07
};
