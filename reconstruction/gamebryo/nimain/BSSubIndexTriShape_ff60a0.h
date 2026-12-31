// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape, BSTriShape, NiStream, NiBinaryStream, LoadBinary, triangleCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape::LoadBinary, segmentData, numSegments, unkSegCount, iStr, _absoluteCurrentPos, _readFn: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// SegmentEntry, NiStreamLoadBinary, ReadCallback, ReadValues, ReadBytes, startIndex, numPrimitives, unknown08, unknown0C, unknown10, unknown15A, unknown170, unknown171: GUESS(low) STANDIN
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSTriShape::CopyMembers, BSSubIndexTriShape::CopyMembers, BSSubIndexTriShape::Segment, a_dest, a_cloning, a_index: GUESS(low); CopyMembers as in the merged header bsshader/BSSubIndexLandTriShape_158dd30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class NiCloningProcess;

class NiBinaryStream
{
public:
    using ReadCallback = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    bool ReadValues(T* a_data, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        std::uint32_t toRead = a_count * size;
        std::uint32_t bytesRead = ReadBytes(a_data, toRead, &size);
        return bytesRead == toRead;
    }

    std::uint32_t ReadBytes(void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesRead = _readFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesRead;
        return bytesRead;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unknown0C;            // 0C
    ReadCallback* _readFn;              // 10
};

class NiStream
{
public:
    virtual ~NiStream();

    std::uint8_t    unknown08[0x290];  // 008
    NiBinaryStream* iStr;              // 298
};

template <class T>
inline void NiStreamLoadBinary(NiStream& a_stream, T* a_values, std::uint32_t a_count = 1)
{
    a_stream.iStr->ReadValues(a_values, a_count);
}

struct SegmentEntry
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_ptr)
    {
        if (a_ptr) {
            MemoryManager::Instance().Deallocate(a_ptr, false);
        }
    }

    std::uint32_t startIndex;     // 00
    std::uint32_t numPrimitives;  // 04
    std::uint8_t  unknown08;      // 08
    std::uint32_t unknown0C;      // 0C
    std::uint8_t  unknown10;      // 10
};
static_assert(sizeof(SegmentEntry) == 0x14, "SegmentEntry size");

class BSTriShape
{
public:
    virtual ~BSTriShape();
    virtual void LoadBinary(NiStream& a_stream);

    void CopyMembers(BSTriShape* a_dest, NiCloningProcess& a_cloning);  // callee at 0xef1ba0

    std::uint8_t  unknown08[0x150];  // 008
    std::uint16_t triangleCount;     // 158
    std::uint8_t  unknown15A[0x06];  // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSSubIndexTriShape : public BSTriShape
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xff60a0

    // Gives a copy its members.
    void CopyMembers(BSSubIndexTriShape* a_dest, NiCloningProcess& a_cloning);  // compared: 0xff5f20

    SegmentEntry& Segment(std::uint32_t a_index) { return segmentData[a_index]; }

    SegmentEntry* segmentData;       // 160
    std::uint32_t numSegments;       // 168
    std::uint32_t unkSegCount;       // 16C
    bool          unknown170;        // 170
    std::uint8_t  unknown171[0x07];  // 171
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");
