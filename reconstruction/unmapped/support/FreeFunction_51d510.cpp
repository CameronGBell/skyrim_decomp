// Source exposure: mixed (the pinned image listing; the sibling through the merged twin).
// Code origin: the destroy-and-clear body is that of the merged twin at 0x5105f0, skyrim_shared/world/BGSTerrainChunk_5105f0.cpp, with another element type
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainChunk.cpp:110
// Adapted bodies: Destroy51d510 from BGSBtrDB::DBTraits::Destroy, through the merged twin
// 0x51d510 Destroy51d510
// CI hash: 0x51d510 ?Destroy51d510@@YAXAEAPEAVElement51cf40@@@Z
#include "FreeFunction_51d510.h"

// Deletes the element when there is one, then clears the caller's pointer.
void Destroy51d510(Element51cf40*& a_element)
{
    delete a_element;
    a_element = nullptr;
}
