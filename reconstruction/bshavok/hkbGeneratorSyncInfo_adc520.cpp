// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xadc520 hkbGeneratorSyncInfo::FindSpan
// CI hash: 0xadc520 ?FindSpan@hkbGeneratorSyncInfo@@QEBAXMAEAUSyncSpan@@@Z
// Adapted bodies: none.
#include "hkbGeneratorSyncInfo_adc520.h"

// Interpolate between the markers surrounding this time, wrapping for a repeating cycle.
void hkbGeneratorSyncInfo::FindSpan(float a_time, SyncSpan& a_span) const
{
    if (!markerCount) {
        a_span.first = -1;
        a_span.second = -1;
        a_span.fraction = a_time * frequency;
    } else if (looping && markerCount == 1) {
        a_span.first = a_span.second = markers[0].id;
        if (a_time < markers[0].time) {
            a_time += 1.0f / frequency;
        }
        a_span.fraction = (a_time - markers[0].time) * frequency;
    } else {
        int next = 0;
        for (int i = 0; i < markerCount; ++i) {
            if (a_time <= markers[i].time) {
                next = i;
                break;
            }
        }
        int prev;
        float begin;
        float end = markers[next].time;
        if (next == 0) {
            prev = markerCount - 1;
            begin = markers[prev].time;
            const float duration = 1.0f / frequency;
            if (looping) {
                if (a_time <= end) {
                    begin -= duration;
                } else {
                    end += duration;
                }
            } else if (a_time <= end) {
                if (end == 0.0f) {
                    if (markerCount == 1) {
                        a_span.fraction = 0.0f;
                        a_span.first = -1;
                        a_span.second = -1;
                        return;
                    }
                    prev = 0;
                    next = 1;
                    end = markers[next].time;
                } else {
                    prev = -1;
                }
                begin = 0.0f;
            } else {
                next = -1;
                end = duration;
            }
        } else {
            prev = next - 1;
            begin = markers[prev].time;
        }
        a_span.fraction = (a_time - begin) / (end - begin);
        a_span.first = prev == -1 ? -1 : markers[prev].id;
        a_span.second = next == -1 ? -1 : markers[next].id;
    }
    float fraction = a_span.fraction;
    if (fraction < 0.0f) {
        fraction = 0.0f;
    } else if (fraction > 1.0f) {
        fraction = 1.0f;
    }
    a_span.fraction = fraction;
}
