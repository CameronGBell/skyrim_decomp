// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbWorld: EXE_RTTI
// hkbBehaviorClient: EXE_RTTI STANDIN; only what these functions need is declared
// hkbClientInterface, world, unk20, unk30, unk40, unk48, unk60, unk78, table, count, mask, unk10: GUESS(low); offsets and sizes are from the listing
// NoInit, hkStringMap: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbBehaviorClient (hkRemoteObjectClientSideListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct NoInit
{
};

class hkStringMap
{
public:
    explicit hkStringMap(NoInit a_unk1);  // callee at 0xab5560

    void*        table;       // 00
    std::int32_t count;       // 08
    std::int32_t mask;        // 0C
    std::uint8_t unk10[0x8];  // 10
};

class hkbWorld;

class hkbClientInterface
{
public:
    explicit hkbClientInterface(hkbWorld* a_world) : world(a_world) {}
    virtual ~hkbClientInterface() {}

    hkbWorld* world;  // 08
};

class hkbBehaviorClient : public hkReferencedObject, public hkbClientInterface
{
public:
    explicit hkbBehaviorClient(hkbWorld* a_world);
    virtual ~hkbBehaviorClient();

    hkArray<void*> unk20;  // 20
    hkArray<void*> unk30;  // 30
    void*          unk40;  // 40
    hkStringMap    unk48;  // 48
    hkStringMap    unk60;  // 60
    bool           unk78;  // 78
};
