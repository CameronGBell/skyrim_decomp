// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG and sibling sources and sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkCharacterControllerCinfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiPointer, NiRefObject, hkRefPtr, hkReferencedObject: declared and labelled in the included headers
// unk08, ref38, ref40, ref48, unk50, refs90, i: GUESS(low)
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"
#include "gamebryo/nimain/NiPointer.h"

class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();

    std::uint8_t unk08[0x30];
    NiPointer<NiRefObject> ref38;
    NiPointer<NiRefObject> ref40;
    hkRefPtr<hkReferencedObject> ref48;
    std::uint8_t unk50[0x40];
    NiPointer<NiRefObject> refs90[2];
};
