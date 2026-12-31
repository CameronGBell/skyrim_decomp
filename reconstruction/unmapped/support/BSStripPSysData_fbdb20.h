// Source exposure: mixed (the pinned image listing; the public sibling decompilation; the included gamebryo/niparticle/NiPSysEmitter_fa03b0.h, labelled there).
// Code origin: BSStripPSysData_fbdb20::UpdatePoints is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSStripPSysData_fbdb20::UpdatePoints, from src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141c7d930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// WrapIndex, Wrap, points, count, peakCount, capacity, first, end, lastTime, position, vertices, direction, normals, color, size, radius, time, previousDir, point, nextPoint, outPoint, outNormal, outDir, strip, particle, pprevDir, last, before, i, index, p, current, maxAge, nextIndex, nextTime, interval, elapsed, t, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSStripPSysData_fbdb20::UpdatePoints, StripData, StripPoint, pStripList, fPointAge, usMaxPointCount, ausParticle, afTime, apPositions, apColors, next: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// PackParticleStripUtil_GetVerts_fbe3d0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// BSStripPSysData_fbdb20: STANDIN GUESS(low); partial view of BSStripPSysData (gamebryo/niparticle/BSStripPSysData_fbd390.h; the point with its members: gamebryo/niparticle/BSStripPSysData_fbe180.h)
// NiColorA, NiParticleInfo, age, lifespan, NiPSysData, particleInfo, radii, sizes: from gamebryo/niparticle/NiPSysEmitter_fa03b0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// g_number18d56d0, RemoveFirst, unk1C, unkB0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

// RULE-EXCEPTION: R1, partial view of BSStripPSysData: the function works on every member of a strip point and on the radii, sizes and records of the particles; the merged header that has the point declares NiPoint3 and NiColorA again and does not compile beside the one that has the particles, and no merged strip names the float at 20 that the function sets.
// Partial view of BSStripPSysData: pStripList, fPointAge and usMaxPointCount; the unknown members only keep the places.
struct BSStripPSysData_fbdb20 : public NiPSysData
{
    struct StripPoint
    {
        NiPoint3        position;     // 00
        NiPoint3        vertices[8];  // 0C
        NiPoint3        direction;    // 6C
        NiPoint3        normals[3];   // 78
        NiColorA        color;        // 9C
        float           size;         // AC
        float           radius;       // B0
        float           time;         // B4
    };
    static_assert(sizeof(StripPoint) == 0xB8, "StripPoint size");
    struct StripData
    {
        // Returns the index of this strip reduced into the range from 0 up to its capacity.
        int Wrap(int index) const
        {
            if (index % capacity < 0) {
                return index % capacity + capacity;
            }
            return index % capacity;
        }
        // Returns the index reduced into the range from 0 up to the given capacity.
        static int WrapIndex(int index, int capacity)
        {
            if (index % capacity < 0) {
                return index % capacity + capacity;
            }
            return index % capacity;
        }

        // Drops the oldest point of the strip.
        void RemoveFirst()
        {
            int next = (first + 1) % capacity;
            if (next < 0) {
                next += capacity;
            }
            first = next;
            --count;
        }

        StripPoint*   points;     // 00
        int           count;      // 08
        int           peakCount;  // 0C
        int           capacity;   // 10
        int           first;      // 14
        int           end;        // 18
        std::uint32_t unk1C;      // 1C
        float         lastTime;   // 20
    };
    static_assert(sizeof(StripData) == 0x28, "StripData size");

    void UpdatePoints(std::uint16_t ausParticle, float afTime, NiPoint3 *apPositions, NiColorA *apColors);

    StripData*    pStripList;       // A8
    std::uint64_t unkB0;            // B0
    float         fPointAge;        // B8
    std::uint16_t usMaxPointCount;  // BC
};

extern const float g_number18d56d0;  // address 0x18d56d0

bool PackParticleStripUtil_GetVerts_fbe3d0(const NiPoint3** const previousDir, const NiPoint3* point, const NiPoint3* nextPoint, float size, NiPoint3* const outPoint, NiPoint3* const outNormal, NiPoint3& outDir);  // callee at 0xfbe3d0
