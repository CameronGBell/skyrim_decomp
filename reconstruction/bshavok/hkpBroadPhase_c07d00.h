// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through hkReferencedObject_af3a50.h, the sources named there; through hkpMoppCodeBuffer_112b0e0.h, the freeing of a block).
// Code origin: original reconstruction from the pinned image listing; the two bufFree functions follow the merged bshavok/hkpMoppCodeBuffer_112b0e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhase, hkp3AxisSweep: EXE_RTTI STANDIN; declared again because the hkArray of the merged hkpBroadPhase_c0cfe0.h does not free its storage
// BpInt, hkpBpNode, hkpBpEndPoint, hkpBpAxis, hkpBpMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpBroadPhaseHandle, minX, minY, minZ, maxX, maxY, maxZ, handle, value, nodeIndex, endPoints, overlappingObjects, aabb, offsetLow, offsetHigh, scale, offsetLow32bit, offsetHigh32bit, scale32bit, nodes, axis, numMarkers, ld2NumMarkers, markers, intToFloatFloorCorrection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_criticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemUtil, bufFree, a_allocator, a_block, unk10: GUESS(low)
// Adapted bodies: both bufFree functions follow hkpMoppCodeBuffer_112b0e0.h, named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpBroadPhaseHandle;

namespace hkMemUtil
{
    void bufFree(hkMemoryAllocator& a_allocator, void* a_block);  // callee at 0xaa3a70, for blocks that know their size

    // Frees a block of the calling thread's allocator.
    inline void bufFree(void* a_block) { bufFree(hkMemoryRouter::getBlockAllocator(), a_block); }
}

// Finds the pairs of objects whose boxes overlap; the virtual functions behind the destructor are left out.
class hkpBroadPhase : public hkReferencedObject
{
public:
    ~hkpBroadPhase() override;  // 00, callee at 0xc1eed0

    std::uint8_t unk10[0x18];        // 10
    void*        m_criticalSection;  // 28
};
static_assert(sizeof(hkpBroadPhase) == 0x30, "hkpBroadPhase size");

// Keeps the ends of all boxes sorted along each of the three axes.
class hkp3AxisSweep : public hkpBroadPhase
{
public:
    using BpInt = std::uint16_t;

    // The box of one object.
    class hkpBpNode
    {
    public:
        BpInt                minY;    // 00
        BpInt                minZ;    // 02
        BpInt                maxY;    // 04
        BpInt                maxZ;    // 06
        BpInt                minX;    // 08
        BpInt                maxX;    // 0A
        hkpBroadPhaseHandle* handle;  // 10
    };
    static_assert(sizeof(hkpBpNode) == 0x18, "hkpBpNode size");

    // One end of a box on an axis.
    class hkpBpEndPoint
    {
    public:
        BpInt value;      // 0
        BpInt nodeIndex;  // 2
    };

    // The sorted ends on one axis.
    class hkpBpAxis
    {
    public:
        hkArray<hkpBpEndPoint> endPoints;  // 00
    };

    // A place along an axis with the objects that reach over it.
    class hkpBpMarker
    {
    public:
        BpInt          nodeIndex;           // 00
        BpInt          value;               // 02
        hkArray<BpInt> overlappingObjects;  // 08
    };
    static_assert(sizeof(hkpBpMarker) == 0x18, "hkpBpMarker size");

    ~hkp3AxisSweep() override;  // 00, compared: 0xc07d00

    hkAabb             aabb;                       // 030
    hkVector4          offsetLow;                  // 050
    hkVector4          offsetHigh;                 // 060
    hkVector4          scale;                      // 070
    hkVector4          offsetLow32bit;             // 080
    hkVector4          offsetHigh32bit;            // 090
    hkVector4          scale32bit;                 // 0A0
    hkArray<hkpBpNode> nodes;                      // 0B0
    hkpBpAxis          axis[3];                    // 0C0
    std::int32_t       numMarkers;                 // 0F0
    std::int32_t       ld2NumMarkers;              // 0F4
    hkpBpMarker*       markers;                    // 0F8
    float              intToFloatFloorCorrection;  // 100
};
static_assert(offsetof(hkp3AxisSweep, nodes) == 0xB0, "hkp3AxisSweep::nodes offset");
static_assert(offsetof(hkp3AxisSweep, markers) == 0xF8, "hkp3AxisSweep::markers offset");
static_assert(sizeof(hkp3AxisSweep) == 0x110, "hkp3AxisSweep size");
