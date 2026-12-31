// Source exposure: mixed (pinned image listing, community and sibling declarations through NiTStringTemplateMap_f7e1e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RemoveAtAndFill follows NiTArray_ee3760::RemoveAt (unmapped/support/NiTArray_ee3760.h) with a different shrinking rule.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf133d0 MetricsArray::RemoveAtAndFill
// CI hash: 0xf133d0 ?RemoveAtAndFill@MetricsArray@@QEAA?AV?$NiPointer@VNiMetricsOutputModule@@@@I@Z
#include "MetricsArray_f133d0.h"

// Remove one module and replace its slot with the last used slot.
NiPointer<NiMetricsOutputModule> MetricsArray::RemoveAtAndFill(unsigned index)
{
    using Pointer = NiPointer<NiMetricsOutputModule>;
    if (index >= used) {
        return Pointer();
    }
    --used;
    Pointer removed = items[index];
    items[index] = items[used];
    items[used] = Pointer();
    if (removed != Pointer()) {
        --count;
    }
    return removed;
}
