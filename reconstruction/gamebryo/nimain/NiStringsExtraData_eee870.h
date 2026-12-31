// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiExtraData::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, NiStream, streamPos, readFn, writeFn, outputStream, inputStream, name, size, strings, WriteString: GUESS(low)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiStringsExtraData::SaveBinary: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

class NiBinaryStream
{
public:
    using TransferFn = std::uint32_t (*)(NiBinaryStream* stream, void* buffer, std::uint32_t byteCount, std::uint32_t* elementSizes, std::uint32_t elementCount);

    virtual ~NiBinaryStream();

    // 08
    std::uint32_t streamPos;
    std::uint32_t unk0C;
    // 10
    TransferFn readFn;
    // 18
    TransferFn writeFn;
};

class NiStream
{
public:
    void WriteString(const char* text);

    std::uint8_t unk00[0x298];
    // 298
    NiBinaryStream* inputStream;
    // 2A0
    NiBinaryStream* outputStream;
};
static_assert(offsetof(NiStream, outputStream) == 0x2A0, "output stream offset");

// Writes one 32 bit word and advances the stream position by what was written.
inline void WriteWord(NiStream& stream, std::uint32_t& word)
{
    NiBinaryStream* const out = stream.outputStream;
    std::uint32_t elementSize = sizeof(word);
    out->streamPos += out->writeFn(out, &word, sizeof(word), &elementSize, 1);
}

class NiExtraData : public NiObject
{
public:
    void SaveBinary(NiStream& stream) override;

    // 10
    const char* name;
};

class NiStringsExtraData : public NiExtraData
{
public:
    void SaveBinary(NiStream& stream) override;

    // 18
    std::uint32_t size;
    std::uint32_t unk1C;
    // 20
    char** strings;
};
static_assert(sizeof(NiStringsExtraData) == 0x28, "NiStringsExtraData size");
static_assert(offsetof(NiStringsExtraData, strings) == 0x20, "strings offset");
