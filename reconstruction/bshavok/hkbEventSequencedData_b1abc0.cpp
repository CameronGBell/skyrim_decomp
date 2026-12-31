// Source exposure: mixed (the pinned image listing and its RTTI; through hkbSequencedData.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1abc0 hkbEventSequencedData::hkbEventSequencedData
// Adapted bodies: none.
#include "hkbEventSequencedData_b1abc0.h"

#include "hkArrayResize.h"

// Copies the samples into an array of its own.
hkbEventSequencedData::hkbEventSequencedData(const hkbEventSequencedData& a_other) :
    hkbSequencedData(a_other),
    samples(nullptr)
{
    hkArrayResize::Assign(samples, a_other.samples);
}
