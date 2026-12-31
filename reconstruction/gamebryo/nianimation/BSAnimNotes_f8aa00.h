// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimNotes, BSAnimNotes::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name BSAnimNotes::SaveBinary_140CF5250
// NiStream, NiBinaryStream, NiObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiObject::SaveBinary is the callee at 0xedc7d0
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// BSAnimNote: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLinkID, absoluteCurrentPos, writeFn, binaryStream, notes, numNotes, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"

class BSAnimNote;

struct NiBinaryStream
{
    using WriteFn = std::uint32_t (*)(
        NiBinaryStream* a_this,
        const void* a_buffer,
        std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    std::uint8_t unknown00[0x08];       // 00
    std::uint32_t absoluteCurrentPos;   // 08
    std::uint8_t unknown0C[0x0C];       // 0C
    WriteFn writeFn;                    // 18
};
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "NiBinaryStream::absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "NiBinaryStream::writeFn offset");

class NiStream
{
public:
    virtual ~NiStream();                           // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A();                         // 0A
    virtual void Slot0B();                         // 0B
    virtual void SaveLinkID(BSAnimNote* a_note);   // 0C (+0x60)

    std::uint8_t unknown08[0x298];  // 008
    NiBinaryStream* binaryStream;   // 2A0
};
static_assert(offsetof(NiStream, binaryStream) == 0x2A0, "NiStream::binaryStream offset");

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class BSAnimNotes : public NiObject
{
public:
    virtual void SaveBinary(NiStream& a_stream) override;  // compared: 0xf8aa00

    BSAnimNote** notes;      // 10
    std::uint16_t numNotes;  // 18
};
static_assert(offsetof(BSAnimNotes, notes) == 0x10, "BSAnimNotes::notes offset");
static_assert(offsetof(BSAnimNotes, numNotes) == 0x18, "BSAnimNotes::numNotes offset");
