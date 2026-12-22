// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8109c0, Obj8109c0, Param8109c0, Field8109c0, Insert, Function8109f0, unk00, field38, value08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Param8109c0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t value08;     // 08
};
static_assert(offsetof(Param8109c0, value08) == 0x08, "value08 offset");

struct Field8109c0
{
    void Insert(std::uint32_t a_key, const Param8109c0* const& a_param, bool& a_out);
};

struct Obj8109c0
{
    std::uint8_t unk00[0x38];  // 00
    Field8109c0 field38;       // 38
};
static_assert(offsetof(Obj8109c0, field38) == 0x38, "field38 offset");

void Function8109f0(void* a_field, const std::uint32_t& a_key, const Param8109c0* const& a_param, bool& a_out);  // external: 0x8109f0

inline void Field8109c0::Insert(std::uint32_t a_key, const Param8109c0* const& a_param, bool& a_out)
{
    Function8109f0(this, a_key, a_param, a_out);
}

void Function8109c0(Obj8109c0* a_self, const Param8109c0* a_param);  // compared: 0x8109c0
