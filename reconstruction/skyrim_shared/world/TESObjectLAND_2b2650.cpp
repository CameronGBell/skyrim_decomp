// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_5_o2.cpp:180 (the same steps: the question, the bound, the call)
// Adapted bodies: TESObjectLAND::RunGeometryEnum with a centre and a radius, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// bound: GUESS(low)
// 0x2b2650 TESObjectLAND::RunGeometryEnum
#include "TESObjectLAND_2b2650.h"

// Shows a visitor the shapes of the land that the sphere around a point touches. Does nothing before the land is loaded.
void TESObjectLAND::RunGeometryEnum(const NiPoint3& a_center, float a_radius, GeometryVisitor a_visitor, void* a_context)
{
    if (data.flags & kDataLoaded) {
        NiBound bound;
        bound.center = a_center;
        bound.radius = a_radius;
        RunGeometryEnum(bound, a_visitor, a_context);
    }
}
