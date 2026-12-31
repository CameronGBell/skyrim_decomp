// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkpConvexVerticesConnectivity: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpConvexVerticesConnectivity::FinishLoadedObject: GUESS(low); named for what the body does
// indices, lengths, a_flag: GUESS(low); a run of vertex indices for each face
#pragma once

#include <cstdint>

#include "hkReferencedObject_af3a50.h"

class hkpConvexVerticesConnectivity : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpConvexVerticesConnectivity(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag), indices(a_flag), lengths(a_flag)
    {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkArray<std::uint16_t> indices;  // 10
    hkArray<std::uint8_t>  lengths;  // 20
};
