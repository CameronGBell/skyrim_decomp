// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSSubIndexTriShape, BSTriShape, NiStream, NiBinaryStream, SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// segmentData, numSegments, oStr, _absoluteCurrentPos, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// SegmentEntry, startIndex, numPrimitives, NiStreamSaveBinary, WriteCallback, WriteValues, WriteBytes, unknown08, unknown0C, unknown10, unknown16C: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp:705 resembles NiStreamSaveBinary (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include "NiBinaryStream_efa1d0.h"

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

struct SegmentEntry
{
    std::uint32_t startIndex;     // 00
    std::uint32_t numPrimitives;  // 04
    std::uint8_t  unknown08[12];  // 08
};
static_assert(sizeof(SegmentEntry) == 0x14, "SegmentEntry size");

class BSTriShape
{
public:
    virtual ~BSTriShape();
    virtual void SaveBinary(NiStream& a_stream);

    std::uint8_t unknown08[0x158];  // 008
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSSubIndexTriShape : public BSTriShape
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xff6330

    SegmentEntry* segmentData;       // 160
    std::uint32_t numSegments;       // 168
    std::uint8_t  unknown16C[0xC];   // 16C
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");
