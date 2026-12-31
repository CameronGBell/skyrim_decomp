// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8a6f0 HasRoomb8a6f0
// Adapted bodies: none
// kEndSize, cursors, elemTemp, end, constraint, priority, buffer, hasRoom, i: GUESS(low)
#include "FreeFunction_b8a6f0.h"

// Whether the buffers have room for all rows of some constraints.
hkBool HasRoomb8a6f0(const SolverBuffersb8a6f0& a_buffers, const hkpConstraintInstance* const* a_constraints, std::int32_t a_count)
{
    // The word that ends the rows of a buffer.
    constexpr std::int32_t kEndSize = 4;

    std::uint8_t* cursors[SolverBuffersb8a6f0::kNumSchemaBuffers];
    cursors[0] = a_buffers.schemas[0].cursor;
    cursors[1] = a_buffers.schemas[1].cursor;
    cursors[2] = a_buffers.schemas[2].cursor;
    float* elemTemp = a_buffers.elemTempCursor;

    const hkpConstraintInstance* const* const end = a_constraints + a_count;
    for (const hkpConstraintInstance* const* constraint = a_constraints; constraint < end; ++constraint) {
        const std::int32_t priority = constraint[0]->priority;
        const std::int32_t buffer = a_buffers.bufferOfPriority[priority];
        elemTemp += constraint[0]->internal->numSolverElemTemps;
        cursors[buffer] += constraint[0]->internal->sizeOfSchemas;
    }

    hkBool hasRoom = elemTemp <= a_buffers.elemTempEnd;
    for (std::int32_t i = 0; i < SolverBuffersb8a6f0::kNumSchemaBuffers; ++i) {
        hasRoom = hasRoom && cursors[i] + kEndSize <= a_buffers.schemas[i].end;
    }
    return hasRoom;
}
