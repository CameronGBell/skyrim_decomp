// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a derived constructor that initializes a base object, a default-named member via a thread-safe static string, and an embedded sub-object.
// RefCounted_121a790, Base_121a790, Derived_121a790, FixedString_121a790, Holder_121a790, Sub_121a790, GetDefaultName_121a790, Text_1b58020: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char Text_1b58020[];  // the default name text, used only by address

struct FixedString_121a790 {
    explicit FixedString_121a790(const char* a_text);
    FixedString_121a790(const FixedString_121a790& a_rhs);
    ~FixedString_121a790();

    const char* value00;
};

static_assert(sizeof(FixedString_121a790) == 0x08, "FixedString_121a790 size");

const FixedString_121a790* GetDefaultName_121a790();

inline const FixedString_121a790* GetDefaultName_121a790() {
    static FixedString_121a790 name(Text_1b58020);
    return &name;
}

struct Holder_121a790 : FixedString_121a790 {
    Holder_121a790()
        : FixedString_121a790(*GetDefaultName_121a790()) {}

    ~Holder_121a790();
};

static_assert(sizeof(Holder_121a790) == 0x08, "Holder_121a790 size");

struct Sub_121a790 {
    Sub_121a790();

    std::uint64_t unk00;
    std::uint8_t unk08[0x80];
};

static_assert(sizeof(Sub_121a790) == 0x88, "Sub_121a790 size");

struct RefCounted_121a790 {
    RefCounted_121a790()
        : count00(0u) {}

    std::uint32_t count00;
};

struct Base_121a790 : RefCounted_121a790 {
    virtual ~Base_121a790();
};

static_assert(offsetof(Base_121a790, count00) == 0x08, "Base_121a790::count00 offset");

struct Derived_121a790 : Base_121a790 {
    Derived_121a790();

    Holder_121a790 holder10;
    Sub_121a790 sub18;
    void* ptrA0;
};

static_assert(offsetof(Derived_121a790, holder10) == 0x10, "Derived_121a790::holder10 offset");
static_assert(offsetof(Derived_121a790, sub18) == 0x18, "Derived_121a790::sub18 offset");
static_assert(offsetof(Derived_121a790, ptrA0) == 0xA0, "Derived_121a790::ptrA0 offset");
