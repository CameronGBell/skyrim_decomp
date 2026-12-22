// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectCONT, TESObjectCONT::TESObjectCONT, BSFixedString, openSound, closeSound: CRASHLOGGER_PDB(59818@2026.10.24)
// ContBoundAnimBase, ContContainerBase, ContBaseFormComponent, ContFullNameBase, ContModelTextureSwapBase, ContWeightFormBase, ContDestructibleBase, ContOpenCloseBase, ContMagicCasterBase, ContMagicTargetBase, formType, targetFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class ContBoundAnimBase
{
public:
    ContBoundAnimBase();
    virtual ~ContBoundAnimBase();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x15];
};
static_assert(offsetof(ContBoundAnimBase, formType) == 0x1A, "formType offset");
static_assert(sizeof(ContBoundAnimBase) == 0x30, "ContBoundAnimBase size");

class ContContainerBase
{
public:
    ContContainerBase();
    virtual ~ContContainerBase();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ContContainerBase) == 0x18, "ContContainerBase size");

class ContBaseFormComponent
{
public:
    virtual ~ContBaseFormComponent();
};
static_assert(sizeof(ContBaseFormComponent) == 0x08, "ContBaseFormComponent size");

class ContFullNameBase : public ContBaseFormComponent
{
public:
    ContFullNameBase() {}
    ~ContFullNameBase() override;

    BSFixedString fullName;
};
static_assert(sizeof(ContFullNameBase) == 0x10, "ContFullNameBase size");

class ContModelTextureSwapBase
{
public:
    ContModelTextureSwapBase();
    virtual ~ContModelTextureSwapBase();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(ContModelTextureSwapBase) == 0x38, "ContModelTextureSwapBase size");

class ContWeightFormBase
{
public:
    ContWeightFormBase();
    virtual ~ContWeightFormBase();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ContWeightFormBase) == 0x10, "ContWeightFormBase size");

class ContDestructibleBase
{
public:
    ContDestructibleBase();
    virtual void Slot00();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ContDestructibleBase) == 0x10, "ContDestructibleBase size");

class ContOpenCloseBase
{
public:
    virtual void Slot00();
};
static_assert(sizeof(ContOpenCloseBase) == 0x08, "ContOpenCloseBase size");

class ContMagicCasterBase
{
public:
    std::uint8_t casterUnk;
};

class ContMagicTargetBase
{
public:
    std::uint8_t targetFlags;
};

class TESObjectCONT
    : public ContBoundAnimBase
    , public ContContainerBase
    , public ContFullNameBase
    , public ContModelTextureSwapBase
    , public ContWeightFormBase
    , public ContDestructibleBase
    , public ContOpenCloseBase
    , public ContMagicCasterBase
    , public ContMagicTargetBase
{
public:
    TESObjectCONT();
    ~TESObjectCONT() override;

    void* openSound;
    void* closeSound;
};
static_assert(offsetof(TESObjectCONT, targetFlags) == 0xB9, "targetFlags offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "openSound offset");
static_assert(offsetof(TESObjectCONT, closeSound) == 0xC8, "closeSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
