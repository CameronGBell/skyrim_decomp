// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations; Fallout 4 symbol file name).
// Code origin: original reconstruction; the key tables and the base class come from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h. Stamped as a twin of matched 0xf75200 (gamebryo/nianimation/NiBoolData_f75200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NiBoolKey: SYMBOLS(fo4-pdb)
// a_keys, a_numKeys, a_type: GUESS(low)
// Functionf869a0, Ownerf869a0: GUESS(low) STANDIN
// numKeys, keys, type, keySize: GUESS(low) STANDIN
#pragma once
#include "NiBoolData_f75200.h"

class Ownerf869a0 : public NiObject
{
public:
    void Functionf869a0(NiBoolKey* a_keys, std::uint32_t a_numKeys, KeyType a_type);

    std::uint32_t numKeys;  // 10
    NiBoolKey* keys;        // 18
    KeyType type;           // 20
    std::uint8_t keySize;   // 24
};
static_assert(offsetof(Ownerf869a0, keys) == 0x18, "Ownerf869a0::keys offset");
static_assert(sizeof(Ownerf869a0) == 0x28, "Ownerf869a0 size");
