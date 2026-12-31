// Source exposure: mixed (sibling symbol map names, community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDate: SYMBOLS(tesv-2013-map) STANDIN; the class of the merged GASDateProto_dbcc90.h over the GASObject of the included header
// Functiondba0e0, g_className_1a2d528, gmtTime, gmtTimeOfDay, gmtYear, gmtDayOfYear, unk7C, localTime, localTimeOfDay, localYear, localDayOfYear, localOffset, kMsPerSecond: GUESS(low)
// GASFnCall, GASValue, GASObject, kObjectType_Date: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

extern const char g_className_1a2d528[];  // the script name of the Date class

// The script Date object. It keeps the same moment in GMT and in local time.
class GASDate : public GASObject
{
public:
    static constexpr std::int32_t kMsPerSecond = 1000;

    std::int64_t  gmtTime;         // 68, in milliseconds
    std::int32_t  gmtTimeOfDay;    // 70, in milliseconds
    std::int32_t  gmtYear;         // 74
    std::int32_t  gmtDayOfYear;    // 78
    std::uint32_t unk7C;           // 7C
    std::int64_t  localTime;       // 80, in milliseconds
    std::int32_t  localTimeOfDay;  // 88, in milliseconds
    std::int32_t  localYear;       // 8C
    std::int32_t  localDayOfYear;  // 90
    std::int32_t  localOffset;     // 94, in milliseconds
};
static_assert(offsetof(GASDate, gmtTimeOfDay) == 0x70, "GASDate::gmtTimeOfDay offset");
static_assert(offsetof(GASDate, localTimeOfDay) == 0x88, "GASDate::localTimeOfDay offset");

void Functiondba0e0(const GASFnCall& a_call);  // compared: 0xdba0e0
