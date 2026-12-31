// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SchemaBufferb8a6f0, begin, end, cursor, unk18, SolverBuffersb8a6f0, unk00, schemas, bufferOfPriority, unkA8, elemTempEnd, elemTempCursor: GUESS(low)
// HasRoomb8a6f0, a_buffers, a_constraints, a_count, kNumSchemaBuffers: GUESS(low)
// hkpConstraintInstance, hkConstraintInternal, priority, internal, sizeOfSchemas, numSolverElemTemps: from bshavok/FreeFunction_b87570.h, labelled there
// hkBool: from the headers that it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_b87570.h"

// Memory for the rows of the constraints of one group. The rows end with a word of their own.
struct SchemaBufferb8a6f0
{
    std::uint8_t* begin;   // 00
    std::uint8_t* end;     // 08
    std::uint8_t* cursor;  // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(SchemaBufferb8a6f0) == 0x20, "SchemaBufferb8a6f0 size");

// Partial view of what the solver of the constraints works with.
struct SolverBuffersb8a6f0
{
    static constexpr std::int32_t kNumSchemaBuffers = 3;

    std::uint64_t      unk00[8];                    // 00
    SchemaBufferb8a6f0 schemas[kNumSchemaBuffers];  // 40
    std::uint8_t       bufferOfPriority[8];         // A0, the number of the buffer for each priority of a constraint
    std::uint64_t      unkA8;                       // A8
    float*             elemTempEnd;                 // B0
    float*             elemTempCursor;              // B8
};
static_assert(offsetof(SolverBuffersb8a6f0, bufferOfPriority) == 0xA0, "SolverBuffersb8a6f0::bufferOfPriority offset");
static_assert(offsetof(SolverBuffersb8a6f0, elemTempCursor) == 0xB8, "SolverBuffersb8a6f0::elemTempCursor offset");

// Whether the buffers have room for all rows of some constraints.
hkBool HasRoomb8a6f0(const SolverBuffersb8a6f0& a_buffers, const hkpConstraintInstance* const* a_constraints, std::int32_t a_count);  // compared: 0xb8a6f0
