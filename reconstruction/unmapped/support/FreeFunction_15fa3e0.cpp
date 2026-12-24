// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin FreeFunction_15fa350 (project reconstruction, same instruction shape at another address); written from the pinned image listing.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_15fa350.cpp (merged in this repository, CC0-1.0; the metric shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15fa3e0 Function15fa3e0
// CI hash: 0x15fa3e0 ?Function15fa3e0@@YAMPEAUMetricContext15fa3e0@@@Z
#include "FreeFunction_15fa3e0.h"

// Computes the metric span from the active source with flag-controlled inset adjustments, or falls back to max minus min.
float Function15fa3e0(MetricContext15fa3e0* ctx)
{
    if (!ctx->source) {
        return ctx->maxValue - ctx->minValue;
    }

    float value = ctx->source->GetBaseMetric();
    if (ctx->HasBothEdges()) {
        value += static_cast<float>(ctx->edgeInset) * gEdgeInsetScale_1b5be44;
    } else {
        if (ctx->HasLeadingEdge()) {
            value += static_cast<float>(ctx->edgeInset);
        }
        if (ctx->HasTrailingEdge()) {
            value += static_cast<float>(ctx->edgeInset);
        }
    }
    return value;
}
