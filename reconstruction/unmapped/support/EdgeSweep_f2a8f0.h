// Source exposure: mixed (pinned image listing, project sweep unit and public Fallout 4 sibling via that unit).
// Code origin: pinned image and gamebryo/nimain/TriangleSweep_f295d0 at 6b6d607a (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CopyEdgeProjection, TestInterval, RecordContact and SortEdgeProjections via TriangleSweep_f295d0.h, momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// stationaryProjection, movingProjection, stationaryOrder, movingOrder, contact, duration, contactTime, facePlane, stationary, fixedOrder, moving, order, side, a, b, c, time: from gamebryo/nimain/TriangleSweep_f295d0.h at 6b6d607a4f, labelled there
// fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via gamebryo/nimain/TriangleSweep_f295d0.cpp
// EdgeSweep, axisOrigin, axisVelocity, edgeExtent, TestEdge9, TestEdge10, RecordContact, TestInterval, SortEdgeProjections, sorted, kAxis, opposite, speed, CopyEdgeProjection, dest, src, bytes: GUESS(low) STANDIN; triangle sweep exposing the edge projections needed here
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

// Copy one ordered set of three projections or indices.
inline void CopyEdgeProjection(void* dest, const void* src, unsigned bytes)
{
    std::memcpy(dest, src, bytes);
}

struct EdgeSweep
{
    bool TestEdge9();
    bool TestEdge10();

    // Keeps how the corners of both triangles lie along the axis on which they touch.
    inline void RecordContact(std::uint32_t side, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        contact = side;
        CopyEdgeProjection(stationaryProjection, stationary, sizeof(stationary));
        CopyEdgeProjection(stationaryOrder, fixedOrder, sizeof(fixedOrder));
        CopyEdgeProjection(movingProjection, moving, sizeof(moving));
        CopyEdgeProjection(movingOrder, order, sizeof(order));
    }

    // Looks when the second triangle reaches the first along one axis; false when the axis keeps them apart for the whole duration.
    inline bool TestInterval(std::uint32_t side, float speed, const float (&stationary)[3], const int (&fixedOrder)[3], const float (&moving)[3], const int (&order)[3])
    {
        if (moving[0] > stationary[2]) {
            if (moving[0] + duration * speed > stationary[2]) {
                return false;
            }
            float time = (stationary[2] - moving[0]) / speed;
            if (time > contactTime) {
                contactTime = time;
                RecordContact(side, stationary, fixedOrder, moving, order);
            }
        } else if (moving[2] < stationary[0]) {
            if (moving[2] + duration * speed < stationary[0]) {
                return false;
            }
            float time = (stationary[0] - moving[2]) / speed;
            if (time > contactTime) {
                contactTime = time;
                RecordContact(side, stationary, fixedOrder, moving, order);
            }
        }
        return true;
    }

    float unk00[39];
    float axisOrigin[8];       // 09C
    float unkBC;
    float axisVelocity[8];     // 0C0
    float unkE0[20];
    float edgeExtent[2];       // 130
    float unk138[38];
    float facePlane;           // 1D0
    float unk1D4[17];
    unsigned contact;          // 218
    float stationaryProjection[3];
    float movingProjection[3];
    int stationaryOrder[3];
    int movingOrder[3];
    float duration;            // 24C
    float contactTime;         // 250
};
static_assert(offsetof(EdgeSweep, axisOrigin) == 0x9C, "axis origins");
static_assert(offsetof(EdgeSweep, axisVelocity) == 0xC0, "axis velocities");
static_assert(offsetof(EdgeSweep, edgeExtent) == 0x130, "edge projections");
static_assert(offsetof(EdgeSweep, facePlane) == 0x1D0, "plane");
static_assert(offsetof(EdgeSweep, contactTime) == 0x250, "time");

// Puts the places of three corners along an axis in rising order and says which corner each of them belongs to.
inline void SortEdgeProjections(float a, float b, float c, float (&sorted)[3], int (&order)[3])
{
    if (c >= b) {
        if (b >= a) {
            sorted[0] = a;
            sorted[1] = b;
            sorted[2] = c;
            order[0] = 0;
            order[1] = 1;
            order[2] = 2;
        } else if (c >= a) {
            sorted[0] = b;
            sorted[1] = a;
            sorted[2] = c;
            order[0] = 1;
            order[1] = 0;
            order[2] = 2;
        } else {
            sorted[0] = b;
            sorted[1] = c;
            sorted[2] = a;
            order[0] = 1;
            order[1] = 2;
            order[2] = 0;
        }
    } else {
        if (c >= a) {
            sorted[0] = a;
            sorted[1] = c;
            sorted[2] = b;
            order[0] = 0;
            order[1] = 2;
            order[2] = 1;
        } else if (b >= a) {
            sorted[0] = c;
            sorted[1] = a;
            sorted[2] = b;
            order[0] = 2;
            order[1] = 0;
            order[2] = 1;
        } else {
            sorted[0] = c;
            sorted[1] = b;
            sorted[2] = a;
            order[0] = 2;
            order[1] = 1;
            order[2] = 0;
        }
    }
}
