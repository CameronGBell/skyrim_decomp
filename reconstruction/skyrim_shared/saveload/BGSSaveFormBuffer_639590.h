// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveFormBuffer, BGSSaveGameBuffer: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// form, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// FormHeader, PackedId, byte0, byte1, byte2, header, unk00, unk03, unk07: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

// Three bytes that start as zero; a form's shortened id would fit.
struct PackedId
{
    PackedId() :
        byte0(0),
        byte1(0),
        byte2(0)
    {
    }

    std::uint8_t byte0;  // 00
    std::uint8_t byte1;  // 01
    std::uint8_t byte2;  // 02
};

#pragma pack(push, 1)
// The bytes this buffer starts with.
struct FormHeader
{
    FormHeader() :
        unk03(0),
        unk07(0)
    {
    }

    PackedId      unk00;  // 00
    std::uint32_t unk03;  // 03
    std::uint16_t unk07;  // 07
};
#pragma pack(pop)


// The base; its own layout is not spelled out.
class BGSSaveGameBuffer
{
public:
    BGSSaveGameBuffer();
    virtual ~BGSSaveGameBuffer();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

// Collects what one form saves.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    BGSSaveFormBuffer();
    ~BGSSaveFormBuffer() override;

    FormHeader header;  // 18
    TESForm*   form;  // 28
};
