// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSNote, BGSNote::ctor, TESBoundObject, TESModel, TESFullName, BGSPickupPutdownSounds: CRASHLOGGER_PDB(59818@2026.10.24)
// NoteNameStr394240, NoteIconBase394240, BaseFormComponent394240, formType1A, field90, field98, fieldA0, fieldA8, flagsB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
static_assert(offsetof(TESBoundObject, formType1A) == 0x1A, "formType1A offset");

class TESModel
{
public:
    TESModel();
    virtual ~TESModel();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

struct NoteNameStr394240
{
    NoteNameStr394240();
    ~NoteNameStr394240();

    std::uint64_t data;  // 00
};
static_assert(sizeof(NoteNameStr394240) == 0x8, "NoteNameStr394240 size");

class BaseFormComponent394240
{
public:
    virtual ~BaseFormComponent394240();
};
static_assert(sizeof(BaseFormComponent394240) == 0x8, "BaseFormComponent394240 size");

class TESFullName : public BaseFormComponent394240
{
public:
    TESFullName()
        : name08()
    {
    }

    ~TESFullName() override = default;

    NoteNameStr394240 name08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class NoteIconBase394240
{
public:
    NoteIconBase394240();
    virtual ~NoteIconBase394240();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NoteIconBase394240) == 0x10, "NoteIconBase394240 size");

class BGSPickupPutdownSounds
{
public:
    BGSPickupPutdownSounds();
    virtual ~BGSPickupPutdownSounds();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSNote
    : public TESBoundObject
    , public TESModel
    , public TESFullName
    , public NoteIconBase394240
    , public BGSPickupPutdownSounds
{
public:
    BGSNote();

    std::uint64_t field90;   // 90
    std::uint64_t field98;   // 98
    std::uint64_t fieldA0;   // A0
    std::uint64_t fieldA8;   // A8
    std::uint16_t flagsB0;   // B0
};
static_assert(offsetof(BGSNote, field90) == 0x90, "field90 offset");
static_assert(offsetof(BGSNote, field98) == 0x98, "field98 offset");
static_assert(offsetof(BGSNote, fieldA0) == 0xA0, "fieldA0 offset");
static_assert(offsetof(BGSNote, fieldA8) == 0xA8, "fieldA8 offset");
static_assert(offsetof(BGSNote, flagsB0) == 0xB0, "flagsB0 offset");
