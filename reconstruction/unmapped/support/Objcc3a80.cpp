// Source exposure: mixed (the pinned image listing and shared community, CrashLogger and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc3a80 Objcc3a80::Functioncc3a80
// Adapted bodies: none.
// CI hash: 0xcc3a80 ?Functioncc3a80@Objcc3a80@@QEAAXAEBUInput@1@PEAX1@Z
#include "Objcc3a80.h"

// Convert a sweep to packed tree coordinates before walking the command stream.
void Objcc3a80::Functioncc3a80(const Input& a_input, void* a_first, void* a_second)
{
    constexpr float kUnitsPerCell = 65536.0f;
    constexpr std::uint8_t kMaskCommand = 13;
    if (!gReady_3273909) {
        InitReady_c28270(&gReady_3273909);
        if (!gReady_3273909) {
            return;
        }
    }

    input = &a_input;
    code = (*a_input.tree)->code;
    first = a_first;
    second = a_second;
    type = (*a_input.shape)->type;
    limit = 1.0f;
    fraction = 1.0f;
    const auto* commands = code->data._data;

    Query query;
    query.offset.quad = _mm_setzero_ps();  // Start with zero offset on all axes.
    inverseScale = 1.0f / code->info.quad.m128_f32[3];
    query.scale = code->info.quad.m128_f32[3] / kUnitsPerCell;
    const __m128 factor = _mm_set1_ps(query.scale);  // Broadcast the scale for the packed coordinates.
    query.extent.quad = _mm_mul_ps(a_input.size.quad, factor);  // Scale the box extents together.
    const __m128 y = _mm_shuffle_ps(query.extent.quad, query.extent.quad, _MM_SHUFFLE(1, 1, 1, 1));  // Bring the second extent into the low lane.
    const __m128 z = _mm_shuffle_ps(query.extent.quad, query.extent.quad, _MM_SHUFFLE(2, 2, 2, 2));  // Bring the third extent into the low lane.
    const __m128 sum = _mm_add_ss(z, _mm_add_ss(y, query.extent.quad));  // Sum the three extents in the low lane.
    float distance;
    _mm_store_ss(&distance, sum);  // Extract the sum for the scalar radius.
    query.radius = distance * 3.0f;

    Bounds bounds;
    const __m128 start = _mm_sub_ps(a_input.start.quad, code->info.quad);  // Translate all start coordinates relative to the tree origin.
    const __m128 end = _mm_sub_ps(a_input.end.quad, code->info.quad);  // Apply the same translation at the end of the sweep.
    query.keys[0] = 0;
    query.keys[1] = 0;
    query.shift = 0;
    mask = *commands == kMaskCommand ? -1 : 0;
    bounds.start.quad = _mm_mul_ps(start, factor);  // Convert the start to tree coordinates.
    bounds.end.quad = _mm_mul_ps(end, factor);  // Convert the end to tree coordinates.
    Walk(query, commands, bounds, 0);
}
