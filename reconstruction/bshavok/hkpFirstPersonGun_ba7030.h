// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpFirstPersonGun: EXE_RTTI STANDIN; only what these functions need is declared
// hkFinishLoadedObjectFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// isFinishing, unk08, type, name, unk20, text: GUESS(low); offsets and sizes are from the listing
// NamePtr: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkpFirstPersonGun (hkReferencedObject)
// hkpGunListener, listeners: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpGunListener;

struct hkFinishLoadedObjectFlag
{
    std::int32_t isFinishing;  // 0
};
struct NamePtr
{
    NamePtr& operator=(const char* a_text);  // callee at 0xaa77f0
    const char* text;  // 00
};

class hkpFirstPersonGun
{
public:
    hkpFirstPersonGun();                                          // callee at 0xba6a70
    explicit hkpFirstPersonGun(hkFinishLoadedObjectFlag a_flag);  // callee at 0xba6ad0
    virtual ~hkpFirstPersonGun();
    std::uint8_t unk08[0x8];   // 08
    std::uint8_t type;         // 10
    NamePtr      name;         // 18
    std::uint8_t unk20[8];     // 20
    hkArray<hkpGunListener*> listeners;  // 28
};
