// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, BSEffectShaderProperty::Unk_3B: CRASHLOGGER_PDB(59818@2026.10.24)
// EffShaderPassList, EffShaderGeom, EffShaderAccum, EffShaderFixedStr, EffShaderData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffShaderPassList
{
    void AddPass(std::uint32_t passFlags);
};

struct EffShaderGeom
{
    std::uint8_t unk00[0x130];
    void* extra130;
    std::uint8_t unk138[0x10];
    std::uint64_t flags148;
};
static_assert(offsetof(EffShaderGeom, extra130) == 0x130, "EffShaderGeom::extra130 offset");
static_assert(offsetof(EffShaderGeom, flags148) == 0x148, "EffShaderGeom::flags148 offset");

struct EffShaderAccum
{
    bool IsFlag9Set() const
    {
        return (flags30 & 0x200u) != 0;
    }

    std::uint8_t unk00[0x30];
    std::uint16_t flags30;
};
static_assert(offsetof(EffShaderAccum, flags30) == 0x30, "EffShaderAccum::flags30 offset");

struct EffShaderFixedStr
{
    bool HasValue(std::uint32_t index);
};

struct EffShaderData
{
    std::uint8_t unk00[0x78];
    EffShaderFixedStr name78;
};
static_assert(offsetof(EffShaderData, name78) == 0x78, "EffShaderData::name78 offset");

class BSEffectShaderProperty
{
public:
    std::uint32_t GetPassFlags(EffShaderGeom* geom, EffShaderAccum* accum);
    void Unk_3B(void* unused1, EffShaderPassList* list1, EffShaderPassList* list2, void* unused2, EffShaderGeom* geom, EffShaderAccum* accum);  // compared: 0x152a7d0

    std::uint8_t unk00[0x38];
    std::uint64_t flags38;
    std::uint8_t unk40[0x38];
    EffShaderData* data78;
};
static_assert(offsetof(BSEffectShaderProperty, flags38) == 0x38, "BSEffectShaderProperty::flags38 offset");
static_assert(offsetof(BSEffectShaderProperty, data78) == 0x78, "BSEffectShaderProperty::data78 offset");
