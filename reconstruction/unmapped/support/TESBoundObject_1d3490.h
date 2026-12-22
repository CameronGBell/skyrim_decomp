// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESBoundObject, TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BoundDestructibleForm, BoundDestruct70, BoundDestruct78, BoundDestruct88, BoundDestructA0, BoundDestructA8, BoundDestructB8, BoundDestructC0, BoundDestructD0, BoundDestructF0, BoundDestructF8, BoundDestruct110, BoundDestruct24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BoundDestructibleForm
{
    std::uint8_t unk00[0x10];
};

class TESBoundObject
{
public:
    static BoundDestructibleForm* GetDestructibleForm(TESBoundObject* obj);  // compared: 0x1d3490

    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];
};
static_assert(offsetof(TESBoundObject, formType1A) == 0x1A, "TESBoundObject::formType1A offset");
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct BoundDestruct70 : TESBoundObject
{
    std::uint8_t unk30[0x40];
    BoundDestructibleForm destruct70;
};
static_assert(offsetof(BoundDestruct70, destruct70) == 0x70, "BoundDestruct70::destruct70 offset");

struct BoundDestruct78 : TESBoundObject
{
    std::uint8_t unk30[0x48];
    BoundDestructibleForm destruct78;
};
static_assert(offsetof(BoundDestruct78, destruct78) == 0x78, "BoundDestruct78::destruct78 offset");

struct BoundDestruct88 : TESBoundObject
{
    std::uint8_t unk30[0x58];
    BoundDestructibleForm destruct88;
};
static_assert(offsetof(BoundDestruct88, destruct88) == 0x88, "BoundDestruct88::destruct88 offset");

struct BoundDestructA0 : TESBoundObject
{
    std::uint8_t unk30[0x70];
    BoundDestructibleForm destructA0;
};
static_assert(offsetof(BoundDestructA0, destructA0) == 0xA0, "BoundDestructA0::destructA0 offset");

struct BoundDestructA8 : TESBoundObject
{
    std::uint8_t unk30[0x78];
    BoundDestructibleForm destructA8;
};
static_assert(offsetof(BoundDestructA8, destructA8) == 0xA8, "BoundDestructA8::destructA8 offset");

struct BoundDestructB8 : TESBoundObject
{
    std::uint8_t unk30[0x88];
    BoundDestructibleForm destructB8;
};
static_assert(offsetof(BoundDestructB8, destructB8) == 0xB8, "BoundDestructB8::destructB8 offset");

struct BoundDestructC0 : TESBoundObject
{
    std::uint8_t unk30[0x90];
    BoundDestructibleForm destructC0;
};
static_assert(offsetof(BoundDestructC0, destructC0) == 0xC0, "BoundDestructC0::destructC0 offset");

struct BoundDestructD0 : TESBoundObject
{
    std::uint8_t unk30[0xA0];
    BoundDestructibleForm destructD0;
};
static_assert(offsetof(BoundDestructD0, destructD0) == 0xD0, "BoundDestructD0::destructD0 offset");

struct BoundDestructF0 : TESBoundObject
{
    std::uint8_t unk30[0xC0];
    BoundDestructibleForm destructF0;
};
static_assert(offsetof(BoundDestructF0, destructF0) == 0xF0, "BoundDestructF0::destructF0 offset");

struct BoundDestructF8 : TESBoundObject
{
    std::uint8_t unk30[0xC8];
    BoundDestructibleForm destructF8;
};
static_assert(offsetof(BoundDestructF8, destructF8) == 0xF8, "BoundDestructF8::destructF8 offset");

struct BoundDestruct110 : TESBoundObject
{
    std::uint8_t unk30[0xE0];
    BoundDestructibleForm destruct110;
};
static_assert(offsetof(BoundDestruct110, destruct110) == 0x110, "BoundDestruct110::destruct110 offset");

struct BoundDestruct24Base
{
    std::uint8_t unk00[0x10];
};

struct BoundDestruct24 : BoundDestruct24Base, BoundDestructibleForm, TESBoundObject
{
};
static_assert(sizeof(BoundDestruct24) == 0x50, "BoundDestruct24 size");
