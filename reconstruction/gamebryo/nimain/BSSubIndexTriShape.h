// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by deepseek-v4.1-flash; class, member and base names come from CommonLibSSE-NG (MIT) and powerof3/CommonLibSSE (GPL-3.0); no external implementation body is copied.
// Source exposure: mixed (a local listing of the contributor's own copy of the pinned image; community declarations; the sibling decompilation momusdigital/f4_decomp@ac7151ed, read for 0x1018210; names from bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:51 resembles BSSubIndexTriShape::operator new (that file was read for 0x1018210 in FreeFunction_1018210.cpp; the same call stands in the class of BSSubIndexTriShape_ff6550.h; CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSSubIndexTriShape, BSSubIndexTriShape::BSSubIndexTriShape, BSTriShape, BSGraphics::TriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiObject::AsSubIndexTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base virtual this unit overrides, declared by NG in NiObject.h; no checkout declares the BSSubIndexTriShape override itself
// SegmentData, segmentData, numSegments, unkSegCount, unk170, nonSegmented: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_rendererData, a_vertexDesc, a_vertexCount, a_triangleCount, a_numSegments, a_size: GUESS(low)
// GetNumSegments: GUESS(low); the name is inferred from the body, which answers one for a non-segmented shape and the stored count otherwise
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"
#include "BSInstanceTriShape.h"

struct SegmentData;

namespace BSGraphics
{
    struct TriShape;
}

class BSSubIndexTriShape : public BSTriShape
{
public:
    // Allocates on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Defined in the merged unit BSSubIndexTriShape_ff6550. Takes the renderer's shape, the layout of its vertices, and how many vertices, triangles and segments it has.
    BSSubIndexTriShape(BSGraphics::TriShape* a_rendererData, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount,
                       std::uint32_t a_triangleCount, std::uint32_t a_numSegments);  // callee: 0xff6550

    virtual ~BSSubIndexTriShape();

    // The virtual slot order is not compared here; only the body below is.
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // compared: 0xff6bb0

    std::uint32_t GetNumSegments();

    SegmentData* segmentData;   // 160
    std::uint32_t numSegments;  // 168
    std::uint32_t unkSegCount;  // 16C
    bool unk170;                // 170
    bool nonSegmented;          // 171
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");
