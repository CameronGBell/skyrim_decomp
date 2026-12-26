// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetEmptyString17eed0, g_text18c44e8, FixedString_14e4f80, PooledString_14e4f80, TypeSlot_14e4f80: GUESS(low) STANDIN
// Part14dcfd0_14e4f80, Part14a3130_14e4f80, ArrayBase_14e4f80, ScrapAllocator_14e4f80, ScrapArray_14e4f80, Obj_14e4f80: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class FixedString_14e4f80
{
public:
    FixedString_14e4f80() : data00(nullptr) {}
    explicit FixedString_14e4f80(const char* a_text);         // callee at 0xeb0f90
    FixedString_14e4f80(const FixedString_14e4f80& a_other);  // callee at 0xeb1040
    ~FixedString_14e4f80();                                   // callee at 0xeb1100
    void Copy(const FixedString_14e4f80& a_other);

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_14e4f80) == 0x8, "FixedString_14e4f80 size");

const FixedString_14e4f80& GetEmptyString17eed0();

extern const char g_text18c44e8[];

class PooledString_14e4f80 : public FixedString_14e4f80
{
public:
    PooledString_14e4f80() : FixedString_14e4f80(GetEmptyString17eed0()) {}
    explicit PooledString_14e4f80(const char* a_text) : FixedString_14e4f80(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString17eed0());
        }
    }
    PooledString_14e4f80(const PooledString_14e4f80& a_other) : FixedString_14e4f80(a_other) {}
    ~PooledString_14e4f80();  // callee at 0x1c69f0
};
static_assert(sizeof(PooledString_14e4f80) == 0x8, "PooledString_14e4f80 size");

struct TypeSlot_14e4f80
{
    TypeSlot_14e4f80()
    {
        raw00 = 0;
        kind00 = 0;
    }

    union
    {
        std::uint64_t raw00;
        std::uint32_t kind00;
    };
};
static_assert(sizeof(TypeSlot_14e4f80) == 0x8, "TypeSlot_14e4f80 size");

struct Part14dcfd0_14e4f80
{
    Part14dcfd0_14e4f80();   // callee at 0x14dcfd0
    ~Part14dcfd0_14e4f80();  // callee at 0x14dd0d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Part14dcfd0_14e4f80) == 0x10, "Part14dcfd0_14e4f80 size");

struct Part14a3130_14e4f80
{
    Part14a3130_14e4f80();   // callee at 0x14a3130
    ~Part14a3130_14e4f80();  // callee at 0x14a3150

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Part14a3130_14e4f80) == 0x10, "Part14a3130_14e4f80 size");

struct ArrayBase_14e4f80
{
    ArrayBase_14e4f80();   // callee at 0xce0970
    ~ArrayBase_14e4f80();  // callee at 0xce0ca0

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_14e4f80) == 0x4, "ArrayBase_14e4f80 size");

struct ScrapAllocator_14e4f80
{
    ScrapAllocator_14e4f80() : allocator00(nullptr), data08(nullptr), capacity10(0) {}

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(ScrapAllocator_14e4f80) == 0x18, "ScrapAllocator_14e4f80 size");

struct ScrapArray_14e4f80 : public ScrapAllocator_14e4f80, public ArrayBase_14e4f80
{
    ScrapArray_14e4f80() : ScrapAllocator_14e4f80(), ArrayBase_14e4f80() {}
    ~ScrapArray_14e4f80();
};
static_assert(sizeof(ScrapArray_14e4f80) == 0x20, "ScrapArray_14e4f80 size");

class Obj_14e4f80
{
public:
    Obj_14e4f80();  // compared: 0x14e4f80

    PooledString_14e4f80 str00;       // 00
    PooledString_14e4f80 str08;       // 08
    PooledString_14e4f80 str10;       // 10
    TypeSlot_14e4f80     type18;      // 18
    Part14dcfd0_14e4f80  part20;      // 20
    std::uint8_t         flag30;      // 30
    std::uint8_t         unk31[0xF];  // 31
    FixedString_14e4f80  str40;       // 40
    Part14a3130_14e4f80  part48;      // 48
    PooledString_14e4f80 str58;       // 58
    ScrapArray_14e4f80   array60;     // 60
};
static_assert(offsetof(Obj_14e4f80, str08) == 0x08, "Obj_14e4f80::str08 offset");
static_assert(offsetof(Obj_14e4f80, str10) == 0x10, "Obj_14e4f80::str10 offset");
static_assert(offsetof(Obj_14e4f80, type18) == 0x18, "Obj_14e4f80::type18 offset");
static_assert(offsetof(Obj_14e4f80, part20) == 0x20, "Obj_14e4f80::part20 offset");
static_assert(offsetof(Obj_14e4f80, flag30) == 0x30, "Obj_14e4f80::flag30 offset");
static_assert(offsetof(Obj_14e4f80, str40) == 0x40, "Obj_14e4f80::str40 offset");
static_assert(offsetof(Obj_14e4f80, part48) == 0x48, "Obj_14e4f80::part48 offset");
static_assert(offsetof(Obj_14e4f80, str58) == 0x58, "Obj_14e4f80::str58 offset");
static_assert(offsetof(Obj_14e4f80, array60) == 0x60, "Obj_14e4f80::array60 offset");
