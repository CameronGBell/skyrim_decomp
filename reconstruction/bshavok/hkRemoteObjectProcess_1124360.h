// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkProcess, hkRemoteObjectProcess: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, unk08, unk09, unk40, Create: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkProcess
{
public:
    virtual ~hkProcess();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();

    hkBool       unk08;        // 08
    std::uint8_t unk09[0x27];  // 09
};

class hkRemoteObjectProcess : public hkReferencedObject, public hkProcess
{
public:
    hkRemoteObjectProcess();  // callee at 0x1124000
    virtual ~hkRemoteObjectProcess();

    static hkProcess* Create();

    hkArray<std::uint8_t> unk40;  // 40
};
static_assert(sizeof(hkRemoteObjectProcess) == 0x50, "hkRemoteObjectProcess size");
