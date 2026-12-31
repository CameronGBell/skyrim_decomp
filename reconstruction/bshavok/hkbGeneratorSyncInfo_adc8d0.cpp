// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBehaviorGraph_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xadc8d0 hkbGeneratorSyncInfo::TimeOfSpan
// Adapted bodies: none
// CI hash: 0xadc8d0 ?TimeOfSpan@hkbGeneratorSyncInfo@@QEBAHAEBUSyncSpan@@AEAM@Z
#include "hkbGeneratorSyncInfo_adc8d0.h"

// Convert a fraction between marker IDs to a time within a cycle.
// Assumes a positive frequency and a marker count within the fixed array.
// The caller in hkbBehaviorGraph_acdfe0.cpp ignores the result. Here
// zero denotes success and one means neither requested marker was found.
int hkbGeneratorSyncInfo::TimeOfSpan(const SyncSpan& span, float& time) const
{
    const int first = span.first;
    const int second = span.second;
    const auto* markers = syncPoints;
    // A missing endpoint (-1) denotes the start or end of the cycle.
    if (first == -1) {
        if (second == -1) {
            time = span.fraction / baseFrequency;
            return 0;
        }
        for (int end = 0; end < numSyncPoints; ++end) {
            if (markers[end].id == second) {
                time = markers[end].time * span.fraction;
                return 0;
            }
        }
    } else if (second == -1) {
        for (int start = 0; start < numSyncPoints; ++start) {
            if (markers[start].id == first) {
                float t = markers[start].time;
                time = t + (1.0f / baseFrequency - t) * span.fraction;
                return 0;
            }
        }
    }
    const float duration = 1.0f / baseFrequency;
    if (first == second) {
        int found = -1;
        for (int i = 0; i < numSyncPoints; ++i) {
            if (markers[i].id == first) {
                found = i;
                time = markers[i].time + duration * span.fraction;
                break;
            }
        }
        if (found == -1) {
            return 1;
        }
    } else {
        int start = -1;
        int end = -1;
        for (int i = 0; i < numSyncPoints; ++i) {
            if (markers[i].id == first) {
                start = i;
            } else if (markers[i].id == second) {
                end = i;
            }
        }
        if (start == -1) {
            if (end == -1) {
                return 1;
            }
            time = markers[end].time + duration * span.fraction;
        } else if (end == -1) {
            time = markers[start].time + duration * span.fraction;
        } else {
            const float a = markers[start].time;
            const float b = markers[end].time;
            if (end > start) {
                time = a + (b - a) * span.fraction;
                return 0;
            }
            time = a + (b + duration - a) * span.fraction;
        }
    }
    // Treat a time just shy of the boundary as the start of the next cycle.
    if (time + 0.00001f >= duration) {
        const float wrapped = time - duration;
        float clamped = 0.0f;
        if (wrapped >= 0.0f) {
            clamped = wrapped < duration ? wrapped : duration;
        }
        time = clamped;
    }
    return 0;
}
