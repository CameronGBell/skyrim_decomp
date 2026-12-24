// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectLIGH: CRASHLOGGER_PDB(59818@2026.10.24)
// LighFixedString, LighFormComponent, LighBoundAnimBase, LighFullNameBase, LighModelTextureSwapBase, LighIconBase, LighMessageIconBase, LighWeightBase, LighValueBase, LighDestructibleBase, LighEquipTypeBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Note: CrashLogger PDB labels 0x273960 as TESObjectLIGH::ctor, but the binary body is ~TESObjectLIGH().

class LighFixedString
{
public:
    ~LighFixedString();

    const char* data;
};
static_assert(sizeof(LighFixedString) == 0x08, "LighFixedString size");

class LighFormComponent
{
public:
    virtual ~LighFormComponent() {}
};
static_assert(sizeof(LighFormComponent) == 0x08, "LighFormComponent size");

class LighBoundAnimBase
{
public:
    virtual ~LighBoundAnimBase();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(LighBoundAnimBase) == 0x30, "LighBoundAnimBase size");

class LighFullNameBase : public LighFormComponent
{
public:
    ~LighFullNameBase() override {}

    LighFixedString fullName08;
};
static_assert(sizeof(LighFullNameBase) == 0x10, "LighFullNameBase size");

class LighModelTextureSwapBase : public LighFormComponent
{
public:
    ~LighModelTextureSwapBase() override;

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(LighModelTextureSwapBase) == 0x38, "LighModelTextureSwapBase size");

class LighIconBase : public LighFormComponent
{
public:
    ~LighIconBase() override;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(LighIconBase) == 0x10, "LighIconBase size");

class LighMessageIconBase : public LighFormComponent
{
public:
    ~LighMessageIconBase() override;

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(LighMessageIconBase) == 0x18, "LighMessageIconBase size");

class LighWeightBase : public LighFormComponent
{
public:
    ~LighWeightBase() override;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(LighWeightBase) == 0x10, "LighWeightBase size");

class LighValueBase : public LighFormComponent
{
public:
    ~LighValueBase() override;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(LighValueBase) == 0x10, "LighValueBase size");

class LighDestructibleBase : public LighFormComponent
{
public:
    ~LighDestructibleBase() override;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(LighDestructibleBase) == 0x10, "LighDestructibleBase size");

class LighEquipTypeBase : public LighFormComponent
{
public:
    ~LighEquipTypeBase() override = default;
    virtual void GetEquipSlot() const;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(LighEquipTypeBase) == 0x10, "LighEquipTypeBase size");

class TESObjectLIGH
    : public LighBoundAnimBase
    , public LighFullNameBase
    , public LighModelTextureSwapBase
    , public LighIconBase
    , public LighMessageIconBase
    , public LighWeightBase
    , public LighValueBase
    , public LighDestructibleBase
    , public LighEquipTypeBase
{
public:
    ~TESObjectLIGH() override;
    void GetEquipSlot() const override;

    std::uint8_t unkE0[0x50];
};
static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH size");
