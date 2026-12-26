// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_1497140, Var_1497140, CopyConstructString_eb1040, AllocArray_1497af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_1497140 {
    void Copy(const FixedString_1497140* other);

    const char* data00;
};
static_assert(sizeof(FixedString_1497140) == 0x08, "FixedString_1497140 size");

struct Var_1497140;
void CopyConstructString_eb1040(FixedString_1497140* dst, const FixedString_1497140* src);
void AllocArray_1497af0(Var_1497140* self, std::uint32_t count);

struct Var_1497140 {
    Var_1497140(const Var_1497140& other);  // compared: 0x1497140

    bool IsArray() const
    {
        return type00 >= 11u && type00 <= 15u;
    }

    std::uint32_t type00 : 16;
    std::uint32_t flags02 : 16;
    std::uint32_t unk04;
    union {
        FixedString_1497140 str08;
        struct {
            std::uint32_t count08;
            std::uint32_t unk0C;
            union {
                std::uint64_t* raw10;
                FixedString_1497140* strs10;
            };
        };
        struct {
            std::uint64_t lo08;
            std::uint64_t hi10;
        };
    };
};
static_assert(offsetof(Var_1497140, str08) == 0x08, "Var_1497140 str08 offset");
static_assert(offsetof(Var_1497140, raw10) == 0x10, "Var_1497140 raw10 offset");
static_assert(sizeof(Var_1497140) == 0x18, "Var_1497140 size");
