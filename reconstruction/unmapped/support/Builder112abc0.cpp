// Source exposure: binary-analysis (the pinned image).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x112abc0 Builder112abc0::Summarize
// CI hash: 0x112abc0 ?Summarize@Builder112abc0@@QEAAXAEBUBatch112abc0@@AEAUSummary112abc0@@@Z
// Adapted bodies: none.
#include "Builder112abc0.h"

// Summarizes a nonempty batch. guess: the provider returns at most
// kMaxProperties properties per item, as the summary has room for no more.
void Builder112abc0::Summarize(const Batch112abc0& a_batch, Summary112abc0& a_summary)
{
    const auto* item = a_batch.items;
    auto low = item->id;
    auto high = low;
    a_summary.propertyCount = 0;
    a_summary.lowest[0] = UINT32_MAX;
    a_summary.highest[0] = 0;
    int remaining = a_batch.count;
    while (--remaining >= 0) {
        if (item->id > high) {
            high = item->id;
        }
        if (item->id < low) {
            low = item->id;
        }
        std::uint32_t values[kMaxProperties];
        const int n = source->Properties(*item, values);
        if (n > a_summary.propertyCount) {
            a_summary.propertyCount = n;
        }
        for (int i = 0; i < n; ++i) {
            if (values[i] < a_summary.lowest[i]) {
                a_summary.lowest[i] = values[i];
            }
            if (values[i] > a_summary.highest[i]) {
                a_summary.highest[i] = values[i];
            }
        }
        ++item;
    }
    a_summary.count = a_batch.count;
    a_summary.minId = low;
    a_summary.maxId = high;
}
