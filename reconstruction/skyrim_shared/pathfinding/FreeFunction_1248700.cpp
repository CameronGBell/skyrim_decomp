// Source exposure: mixed (the pinned image listing; community declarations; names and bodies of the public Fallout 4 sibling and of the sibling fo4-private, through the headers named here).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArray::clear, BSScrapArray::data, BSScrapArray::operator[], BSScrapArray::Add, BSTArrayBase::size, BSTSmallArray::operator[] and BSTSmallArrayHeapAllocator::GetData, run by way of bscore/BSScrapArray.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), from the solved units it names and, for Add, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); AddUnchecked, shaped as in skyrim_shared/pathfinding/NavMeshObstacleManager_4cd4f0.h; NiPoint3::NiPoint3, by way of gamebryo/nimain/NiPoint3_f23b90.h, and CirclePoint::CirclePoint and CircleSegment::CircleSegment, by way of unmapped/support/Owner11fc6c0_11fc6c0.h, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of bscore/BSScrapArray.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9 (by way of unmapped/support/Owner11fc6c0_11fc6c0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155 (by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbd750.cpp:28 resembles Scaled (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1248700 Function1248700
// CI hash: 0x1248700 ?Function1248700@@YAIAEBUFlatCircle@@AEBV?$BSScrapArray@UOutline1248700@@@@AEAV?$BSScrapArray@VNiPoint3@@@@@Z
#include "FreeFunction_1248700.h"

// Scaled, AddUnchecked, added, found, crossings, outline, segment, hits, offset, a_unit, a_radius, a_array, a_point: GUESS(low)

// Appends a copy of a point.
// NOTE: The original does not test the index here, as BSScrapArray::Add does, so it does not handle running out of memory.
static inline void AddUnchecked(BSScrapArray<NiPoint3>& a_array, const NiPoint3& a_point)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array._capacity, sizeof(NiPoint3));
    new (a_array.data() + index) NiPoint3(a_point);
}

// A crossing on the unit circle scaled to a circle of the given radius.
static inline NiPoint2 Scaled(const NavXY& a_unit, float a_radius)
{
    return NiPoint2(a_unit.x * a_radius, a_unit.y * a_radius);
}

// Cuts every edge of the outlines with the circle and appends the crossings, scaled by the radius around the centre.
std::uint32_t Function1248700(const FlatCircle& a_circle, const BSScrapArray<Outline1248700>& a_outlines, BSScrapArray<NiPoint3>& a_crossings)
{
    std::uint32_t added = 0;
    BSScrapArray<NavXY> found;
    for (std::uint32_t i = 0; i < a_outlines.size(); ++i) {
        const Outline1248700& outline = a_outlines.data()[i];
        // NOTE: The original does not test for an empty outline: the count of edges then wraps around to a very large number.
        for (std::uint32_t j = 0; j < outline.points.size() - 1; ++j) {
            CircleSegment       segment(outline.points[j], outline.points[j + 1]);
            CircleIntersections hits;
            if (Owner11fc6c0::Function11fc6c0(a_circle, segment, hits)) {
                switch (hits.kind) {
                case TwoCrossings:
                    found.Add(hits.contacts[1].point);
                    // the first contact is recorded as well
                case SecondOnly:
                case FirstOnly:
                case Tangent:
                    found.Add(hits.contacts[0].point);
                    break;
                }
            }
        }
    }
    for (std::uint32_t i = 0; i < found.size(); ++i) {
        const NiPoint2 offset = Scaled(found[i], a_circle.radius);
        AddUnchecked(a_crossings, NiPoint3(a_circle.center.x + offset.x, a_circle.center.y + offset.y, a_circle.center.z));
        ++added;
    }
    return added;
}
