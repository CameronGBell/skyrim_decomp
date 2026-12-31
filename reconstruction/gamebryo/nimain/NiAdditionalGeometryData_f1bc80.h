// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiAdditionalGeometryData: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiAdditionalGeometryData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::SaveBinary, NiStream, NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// oStr, _absoluteCurrentPos, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAGDDataStream, NiAGDDataBlock, NiStreamSaveBinary, WriteCallback, WriteValues, WriteBytes, numVertices, numStreams, dataStreams, dataBlock, dataBlockSize, data, unknown00, unknown01, unknown02, unknown03, unknown04, unknown08, unknown0C, unknown10, unknown17: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp:705 resembles NiStreamSaveBinary (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiBinaryStream_efa1d0.h"
#include "NiObject.h"

class NiStream
{
public:
    virtual ~NiStream();

    std::uint8_t    unknown08[0x298];  // 008
    NiBinaryStream* oStr;              // 2A0
};

template <class T>
inline void NiStreamSaveBinary(NiStream& a_stream, const T* a_values, std::uint32_t a_count = 1)
{
    a_stream.oStr->WriteValues(a_values, a_count);
}

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiAGDDataStream
{
    void SaveBinary(NiStream& a_stream) const
    {
        std::uint32_t value = unknown01;
        NiStreamSaveBinary(a_stream, &value);
        value = unknown02;
        NiStreamSaveBinary(a_stream, &value);
        NiStreamSaveBinary(a_stream, &unknown04);
        value = unknown03;
        NiStreamSaveBinary(a_stream, &value);
        value = 0;
        NiStreamSaveBinary(a_stream, &value);
        NiStreamSaveBinary(a_stream, &unknown08);
        NiStreamSaveBinary(a_stream, &unknown00);
    }

    std::uint8_t  unknown00;  // 00
    std::uint8_t  unknown01;  // 01
    std::uint8_t  unknown02;  // 02
    std::uint8_t  unknown03;  // 03
    std::uint32_t unknown04;  // 04
    std::uint32_t unknown08;  // 08
};
static_assert(sizeof(NiAGDDataStream) == 0xC, "NiAGDDataStream size");

struct NiAGDDataBlock
{
    void SaveBinary(NiStream& a_stream, NiAGDDataStream* a_streams, std::uint32_t a_numStreams, std::uint16_t a_numVertices);

    std::uint32_t dataBlockSize;   // 00
    std::uint32_t unknown04;       // 04
    void*         data;            // 08
    std::uint8_t  unknown10[0x8];  // 10
};
static_assert(sizeof(NiAGDDataBlock) == 0x18, "NiAGDDataBlock size");

class NiAdditionalGeometryData : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf1bc80

    std::uint32_t    unknown10;    // 10
    std::uint16_t    numVertices;  // 14
    std::uint8_t     numStreams;   // 16
    std::uint8_t     unknown17;    // 17
    NiAGDDataStream* dataStreams;  // 18
    NiAGDDataBlock   dataBlock;    // 20
};
static_assert(sizeof(NiAdditionalGeometryData) == 0x38, "NiAdditionalGeometryData size");
