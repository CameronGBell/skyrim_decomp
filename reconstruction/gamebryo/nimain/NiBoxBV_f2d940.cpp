// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/FreeFunction_f3e560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp:9
// 0xf2db60 NiBoxBV::NiBoxBV
// CI hash: 0xf2db60 ??0NiBoxBV@@QEAA@AEBUNiPoint3@@0000@Z
// 0xf2d940 NiBoxBV::CreateFromStream
// CI hash: 0xf2d940 ?CreateFromStream@NiBoxBV@@SAPEAVNiBoundingVolume@@AEAVNiStream@@@Z
// Adapted bodies: NiBoxBV::CreateFromStream, from src/f4staging/f4blk_141be0000_2_o2.cpp (0x141be24a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the constructor is original.
// box, center, extent, axis, NiPoint3: from gamebryo/nimain/FreeFunction_f3e560.h and gamebryo/nimain/NiNode_ee1330.h, labelled there
// NiStream: EXE_RTTI
#include "NiBoxBV_f2d940.h"

// Makes a box volume with the given extent, centre and axes.
NiBoxBV::NiBoxBV(const NiPoint3& a_extent, const NiPoint3& a_center, const NiPoint3& a_axisX, const NiPoint3& a_axisY,
    const NiPoint3& a_axisZ)
{
    box.center = a_center;
    box.extent[0] = a_extent.x;
    box.extent[1] = a_extent.y;
    box.extent[2] = a_extent.z;
    box.axis[0] = a_axisX;
    box.axis[1] = a_axisY;
    box.axis[2] = a_axisZ;
}

// Makes a unit box at the origin and lets it read itself from the stream.
NiBoundingVolume* NiBoxBV::CreateFromStream(NiStream& a_stream)
{
    NiBoxBV* volume = new NiBoxBV;
    volume->LoadBinary(a_stream);
    return volume;
}
