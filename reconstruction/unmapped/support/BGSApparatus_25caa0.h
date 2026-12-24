// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// BGSApparatus, TESObjectMISC, BaseFormComponent, TESForm::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// ApparatusBase00, ApparatusBase30, ApparatusBase40, ApparatusBase78, ApparatusBase88,
// ApparatusBase98, ApparatusBaseA8, ApparatusBaseB8, ApparatusBaseD0, ApparatusBaseE8,
// ApparatusDescBase, ClearData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ApparatusBase00
{
public:
    virtual ~ApparatusBase00();

    void ClearData();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(ApparatusBase00) == 0x30, "ApparatusBase00 size");

class ApparatusBase30
{
public:
    virtual ~ApparatusBase30();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusBase30) == 0x10, "ApparatusBase30 size");

class ApparatusBase40
{
public:
    virtual ~ApparatusBase40();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(ApparatusBase40) == 0x38, "ApparatusBase40 size");

class ApparatusBase78
{
public:
    virtual ~ApparatusBase78();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusBase78) == 0x10, "ApparatusBase78 size");

class ApparatusBase88
{
public:
    virtual ~ApparatusBase88();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusBase88) == 0x10, "ApparatusBase88 size");

class ApparatusBase98
{
public:
    virtual ~ApparatusBase98();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusBase98) == 0x10, "ApparatusBase98 size");

class ApparatusBaseA8
{
public:
    virtual ~ApparatusBaseA8();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusBaseA8) == 0x10, "ApparatusBaseA8 size");

class ApparatusBaseB8
{
public:
    virtual ~ApparatusBaseB8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusBaseB8) == 0x18, "ApparatusBaseB8 size");

class ApparatusBaseD0
{
public:
    virtual ~ApparatusBaseD0();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusBaseD0) == 0x18, "ApparatusBaseD0 size");

class ApparatusBaseE8
{
public:
    virtual ~ApparatusBaseE8();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ApparatusBaseE8) == 0x18, "ApparatusBaseE8 size");

class TESObjectMISC
    : public ApparatusBase00
    , public ApparatusBase30
    , public ApparatusBase40
    , public ApparatusBase78
    , public ApparatusBase88
    , public ApparatusBase98
    , public ApparatusBaseA8
    , public ApparatusBaseB8
    , public ApparatusBaseD0
    , public ApparatusBaseE8
{
public:
    ~TESObjectMISC() override;
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

class ApparatusDescBase
{
public:
    virtual ~ApparatusDescBase();

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ApparatusDescBase) == 0x10, "ApparatusDescBase size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(BaseFormComponent) == 0x10, "BaseFormComponent size");

class BGSApparatus
    : public TESObjectMISC
    , public ApparatusDescBase
    , public BaseFormComponent
{
public:
    ~BGSApparatus() override;
};
static_assert(sizeof(BGSApparatus) == 0x120, "BGSApparatus size");
