// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintDataView, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, GetType, ConstraintView, IsEnabled, unk00, data, Accept: GUESS(low); offsets and sizes are from the listing
// CollectSupportedConstraints: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct ConstraintDataView : hkReferencedObject
{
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
    virtual std::int32_t GetType() const;
};
struct ConstraintView
{
    hkBool IsEnabled() const;  // callee at 0xb642c0
    std::uint8_t              unk00[0x18];  // 00
    const ConstraintDataView* data;         // 18
};
class CollectSupportedConstraints
{
public:
    hkBool Accept(const ConstraintView* a_constraint) const;
};
