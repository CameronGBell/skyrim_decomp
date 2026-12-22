// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectDOOR, TESObjectDOOR::ctor, TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm: CRASHLOGGER_PDB(59818@2026.10.24)
// DoorNameStr282800, BaseFormComponent282800, DoorMemberB8, DoorMemberC8, DoorMemberPairB8, formType1A, field98, fieldA0, fieldA8, flagsB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundAnimObject
{
public:
    TESBoundAnimObject();
    virtual ~TESBoundAnimObject();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");
static_assert(offsetof(TESBoundAnimObject, formType1A) == 0x1A, "formType1A offset");

struct DoorNameStr282800
{
    DoorNameStr282800();
    ~DoorNameStr282800();

    std::uint64_t data;  // 00
};
static_assert(sizeof(DoorNameStr282800) == 0x8, "DoorNameStr282800 size");

class BaseFormComponent282800
{
public:
    virtual ~BaseFormComponent282800();
};
static_assert(sizeof(BaseFormComponent282800) == 0x8, "BaseFormComponent282800 size");

class TESFullName : public BaseFormComponent282800
{
public:
    TESFullName()
        : name08()
    {
    }

    ~TESFullName() override = default;

    DoorNameStr282800 name08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap
{
public:
    TESModelTextureSwap();
    virtual ~TESModelTextureSwap();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm
{
public:
    BGSDestructibleObjectForm();
    virtual ~BGSDestructibleObjectForm();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSOpenCloseForm
{
public:
    BGSOpenCloseForm()
    {
    }

    virtual ~BGSOpenCloseForm();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(BGSOpenCloseForm) == 0x10, "BGSOpenCloseForm size");

struct DoorMemberB8
{
    DoorMemberB8();
    ~DoorMemberB8();

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(DoorMemberB8) == 0x10, "DoorMemberB8 size");

struct DoorMemberC8
{
    DoorMemberC8();
    ~DoorMemberC8();

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(DoorMemberC8) == 0x8, "DoorMemberC8 size");

struct DoorMemberPairB8 : public DoorMemberB8
{
    DoorMemberPairB8()
        : DoorMemberB8()
        , second()
    {
    }

    ~DoorMemberPairB8() = default;

    DoorMemberC8 second;  // 10
};
static_assert(sizeof(DoorMemberPairB8) == 0x18, "DoorMemberPairB8 size");

class TESObjectDOOR
    : public TESBoundAnimObject
    , public TESFullName
    , public TESModelTextureSwap
    , public BGSDestructibleObjectForm
    , public BGSOpenCloseForm
{
public:
    TESObjectDOOR();

    std::uint64_t field98;        // 98
    std::uint64_t fieldA0;        // A0
    std::uint64_t fieldA8;        // A8
    std::uint8_t flagsB0;         // B0
    std::uint8_t unkB1[0x7];      // B1
    DoorMemberPairB8 pairB8;      // B8
};
static_assert(offsetof(TESObjectDOOR, field98) == 0x98, "field98 offset");
static_assert(offsetof(TESObjectDOOR, fieldA0) == 0xA0, "fieldA0 offset");
static_assert(offsetof(TESObjectDOOR, fieldA8) == 0xA8, "fieldA8 offset");
static_assert(offsetof(TESObjectDOOR, flagsB0) == 0xB0, "flagsB0 offset");
static_assert(offsetof(TESObjectDOOR, pairB8) == 0xB8, "pairB8 offset");
