// Source exposure: mixed (pinned image listing, community and sibling declarations through NiTStringTemplateMap_f7e1e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RemoveAtAndFill follows NiTArray_ee3760::RemoveAt (unmapped/support/NiTArray_ee3760.h) with a different shrinking rule.
// NiObject, NiPointer: from gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there
// NiMetricsOutputModule: GUESS(low) STANDIN; element inferred from the nearby SetSize at 0xf13610
// MetricsArray, RemoveAtAndFill, items, capacity, used, count, growth, Pointer, index, removed: GUESS(low); from the swap with the tail and separate count
#pragma once

#include "../../gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h"

class NiMetricsOutputModule : public NiObject {};

class MetricsArray
{
public:
    virtual ~MetricsArray();
    NiPointer<NiMetricsOutputModule> RemoveAtAndFill(unsigned index);

    NiPointer<NiMetricsOutputModule>* items;  // 08
    unsigned short capacity;                  // 10
    unsigned short used;                      // 12
    unsigned short count;                     // 14
    unsigned short growth;                    // 16
};
