// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GradientData_e03830, GradientRecord_e03830, SetRecordCount, linearRgb, fillType, recordCount, records, focalPoint: GUESS(low) STANDIN
// Adapted bodies: GradientData_e03830::SetRecordCount follows Functione065d0 (reconstruction/unmapped/support/FreeFunction_e065d0.cpp, CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

// One color of a gradient and the place where it stands.
struct GradientRecord_e03830
{
    GradientRecord_e03830& operator=(const GradientRecord_e03830& a_source)
    {
        ratio = a_source.ratio;
        color = a_source.color;
        return *this;
    }

    std::uint8_t  ratio;  // 00
    std::uint32_t color;  // 04
};
static_assert(sizeof(GradientRecord_e03830) == 0x8, "GradientRecord_e03830 size");

class GradientData_e03830 : public GRefCountImplCore
{
public:
    GradientData_e03830(std::uint8_t a_fillType, std::uint16_t a_recordCount, bool a_linearRgb);  // compared: 0xe03830
    ~GradientData_e03830() override;

    // Makes room for a number of records and keeps those that fit. Returns false when there is no memory.
    bool SetRecordCount(std::uint16_t a_count)
    {
        if (a_count == recordCount) {
            return true;
        }

        GradientRecord_e03830* newRecords = nullptr;
        if (a_count != 0) {
            newRecords = static_cast<GradientRecord_e03830*>(g_globalHeap->Alloc(static_cast<std::size_t>(a_count) * sizeof(GradientRecord_e03830), nullptr));
            if (!newRecords) {
                return false;
            }
        }

        if (records) {
            const std::uint16_t kept = a_count < recordCount ? a_count : recordCount;
            for (std::uint16_t i = 0; i < kept; ++i) {
                newRecords[i] = records[i];
            }
            g_globalHeap->Free(records);
        }

        records = newRecords;
        recordCount = a_count;
        return true;
    }

    bool                   linearRgb;    // 10
    std::uint8_t           fillType;     // 11
    std::uint16_t          recordCount;  // 12
    GradientRecord_e03830* records;      // 18
    float                  focalPoint;   // 20
};
static_assert(offsetof(GradientData_e03830, recordCount) == 0x12, "recordCount offset");
static_assert(offsetof(GradientData_e03830, records) == 0x18, "records offset");
static_assert(offsetof(GradientData_e03830, focalPoint) == 0x20, "focalPoint offset");
