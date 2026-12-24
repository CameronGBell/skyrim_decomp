// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESBipedModelForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedFormComponentBase, BipedModelTextureSwap, BipedIcon, BipedMessageIcon, BipedModel, InitializeDataComponent, ClearDataComponent, worldModel08, inventoryIcon78, messageIcon98, worldModelC8, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BipedFormComponentBase
{
public:
    virtual ~BipedFormComponentBase() {}
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
};
static_assert(sizeof(BipedFormComponentBase) == 0x08, "BipedFormComponentBase size");

class BipedModelTextureSwap : public BipedFormComponentBase
{
public:
    ~BipedModelTextureSwap() override;

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BipedModelTextureSwap) == 0x38, "BipedModelTextureSwap size");

class BipedIcon : public BipedFormComponentBase
{
public:
    ~BipedIcon() override;

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(BipedIcon) == 0x10, "BipedIcon size");

class BipedMessageIcon : public BipedFormComponentBase
{
public:
    ~BipedMessageIcon() override;

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(BipedMessageIcon) == 0x18, "BipedMessageIcon size");

class BipedModel : public BipedFormComponentBase
{
public:
    ~BipedModel() override;

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(BipedModel) == 0x28, "BipedModel size");

class TESBipedModelForm : public BipedFormComponentBase
{
public:
    ~TESBipedModelForm() override;  // compared: 0x1dfc30

    BipedModelTextureSwap worldModel08[2];
    BipedIcon inventoryIcon78[2];
    BipedMessageIcon messageIcon98[2];
    BipedModel worldModelC8;
};
static_assert(offsetof(TESBipedModelForm, worldModel08) == 0x08, "worldModel08 offset");
static_assert(offsetof(TESBipedModelForm, inventoryIcon78) == 0x78, "inventoryIcon78 offset");
static_assert(offsetof(TESBipedModelForm, messageIcon98) == 0x98, "messageIcon98 offset");
static_assert(offsetof(TESBipedModelForm, worldModelC8) == 0xC8, "worldModelC8 offset");
static_assert(sizeof(TESBipedModelForm) == 0xF0, "TESBipedModelForm size");
