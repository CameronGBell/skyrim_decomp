// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GASPrototypeBase, GASPrototypeBase::Functiond13c50: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "GASFnCall_d0c840.h"

class FunctionReferenced13210 : public BoundFunction
{
public:
    static void Functiond16820(FunctionReferenced13210* a_self, const BoundFunction* a_rhs);

    void operator=(const BoundFunction& a_function)
    {
        Functiond16820(this, &a_function);
    }

    GASObject* operator->() const { return function; }
};
static_assert(sizeof(FunctionReferenced13210) == 0x18, "FunctionReferenced13210 size");

class GASPrototypeBase
{
public:
    static constexpr GASGlobalContext::BuiltinIndex kConstructorText = static_cast<GASGlobalContext::BuiltinIndex>(79);

    enum : std::uint8_t
    {
        kHiddenMember = MemberValue::kNotEnumerable | MemberValue::kNotDeletable
    };

    virtual ~GASPrototypeBase();

    bool Functiond13c50(GASObject* a_object, GASStringContext* a_context, const GASValue& a_value);

    FunctionReferenced13210 constructor;
    FunctionReferenced13210 unk20;
    std::uint64_t unk38;
};
static_assert(offsetof(GASPrototypeBase, constructor) == 0x08, "GASPrototypeBase::constructor offset");
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");
