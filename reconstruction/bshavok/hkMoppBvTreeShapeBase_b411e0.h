// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: EXE_RTTI
// hkMoppBvTreeShapeBase: EXE_RTTI STANDIN; only what these functions need is declared
// hkMoppBvTreeShapeBase::QueryAabb, hkMoppBvTreeShapeBase::code: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, hkpMoppObbVirtualMachine, out, unk08, unk10, unk18, high, unk2C, low, unk3C, code, unk48, unk4C, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, unk20, unk30, codeInfo: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMoppCode (hkReferencedObject); hkMoppBvTreeShapeBase (hkpBvTreeShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpMoppCode
{
    std::uint8_t unk00[0x40];  // 00
};

class hkpMoppObbVirtualMachine
{
public:
    void QueryAabb(const hkpMoppCode* a_code, const hkAabb& a_aabb, hkArray<std::uint32_t>* a_out);  // callee at 0xb92300

    hkArray<std::uint32_t>* out;       // 00
    void*                   unk08;     // 08
    void*                   unk10;     // 10
    void*                   unk18;     // 18
    std::int32_t            high[3];   // 20, the box in the units of the tree
    std::int32_t            unk2C;     // 2C
    std::int32_t            low[3];    // 30
    std::int32_t            unk3C;     // 3C
    const hkpMoppCode*      code;      // 40
    std::int32_t            unk48;     // 48
    std::int32_t            unk4C;     // 4C
};

class hkMoppBvTreeShapeBase : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void QueryAabb(const hkAabb& a_aabb, hkArray<std::uint32_t>& a_out) const;

    std::uint8_t       unk20[0x8];   // 20
    const hkpMoppCode* code;         // 28
    std::uint8_t       unk30[0x10];  // 30
    hkVector4          codeInfo;     // 40
};
