// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectARMA, TESObject, TESModelTextureSwap, BaseFormComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// ArmaDtor* bases/structs/fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArmaDtorBaseComponent
{
    virtual ~ArmaDtorBaseComponent() {}
};
static_assert(sizeof(ArmaDtorBaseComponent) == 0x08, "ArmaDtorBaseComponent size");

struct ArmaDtorObjectBase
{
    virtual ~ArmaDtorObjectBase();

    std::uint8_t unk08[0x18]; // 08
};
static_assert(sizeof(ArmaDtorObjectBase) == 0x20, "ArmaDtorObjectBase size");

struct ArmaDtorRaceBase : ArmaDtorBaseComponent
{
    ~ArmaDtorRaceBase() override {}

    std::uint8_t unk08[0x08]; // 08
};
static_assert(sizeof(ArmaDtorRaceBase) == 0x10, "ArmaDtorRaceBase size");

struct ArmaDtorBipedBase
{
    virtual ~ArmaDtorBipedBase();

    std::uint8_t unk08[0x18]; // 08
};
static_assert(sizeof(ArmaDtorBipedBase) == 0x20, "ArmaDtorBipedBase size");

struct ArmaDtorModelSwap
{
    virtual ~ArmaDtorModelSwap();
    virtual void VFunc01();
    virtual void ClearModel();

    std::uint8_t unk08[0x30]; // 08
};
static_assert(sizeof(ArmaDtorModelSwap) == 0x38, "ArmaDtorModelSwap size");

struct ArmaDtorArrayBuffer
{
    ~ArmaDtorArrayBuffer();
    void ReleaseBuffer();

    void* data;             // 00
    std::uint32_t capacity; // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(ArmaDtorArrayBuffer) == 0x10, "ArmaDtorArrayBuffer size");

struct ArmaDtorArraySize
{
    ~ArmaDtorArraySize();

    std::uint32_t size; // 00
};
static_assert(sizeof(ArmaDtorArraySize) == 0x04, "ArmaDtorArraySize size");

struct ArmaDtorArray : ArmaDtorArrayBuffer
{
    ~ArmaDtorArray()
    {
        if (data != nullptr) {
            ReleaseBuffer();
            sizeHolder.size = 0;
        }
    }

    ArmaDtorArraySize sizeHolder; // 10
};
static_assert(sizeof(ArmaDtorArray) == 0x18, "ArmaDtorArray size");
static_assert(offsetof(ArmaDtorArray, sizeHolder) == 0x10, "ArmaDtorArray::sizeHolder");

class TESObjectARMA
    : public ArmaDtorObjectBase
    , public ArmaDtorRaceBase
    , public ArmaDtorBipedBase
{
public:
    ~TESObjectARMA() override;

    ArmaDtorModelSwap bipedModels[2];   // 50
    ArmaDtorModelSwap firstPerson[2];   // C0
    std::uint8_t unk130[0x20];          // 130
    ArmaDtorArray additionalRaces;      // 150
    std::uint8_t unk168[0x10];          // 168
};
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
static_assert(offsetof(TESObjectARMA, bipedModels) == 0x50, "TESObjectARMA::bipedModels");
static_assert(offsetof(TESObjectARMA, firstPerson) == 0xC0, "TESObjectARMA::firstPerson");
static_assert(offsetof(TESObjectARMA, additionalRaces) == 0x150, "TESObjectARMA::additionalRaces");
