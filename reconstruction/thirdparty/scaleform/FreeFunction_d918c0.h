// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFx_CSMTextSettings: CRASHLOGGER_PDB(59818@2026.10.24)
// ResourceId, Id, ResourceHandle, HType, pResource, GetResourcePtr, LoadTaskData, GetResourceHandle, ReadUInt, IsVerboseParse, ReadFloat, LogParse, ReadU16, GetStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AlignAndEnsure: GUESS(low); chosen here, some after similar names of the sibling
// GFxEditTextCharacterDef, textFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in thirdparty/scaleform/GFxEditTextCharacterDef_d945c0.h
// GFxStaticTextCharacterDef: from thirdparty/scaleform/GFxStaticTextCharacterDef_e07f10.h, labelled there
// GFxStream, unusedBits, bufferPosition, bufferedSize, buffer, GFxLogBase, GFxLoaderTask, GFxLoadProcess, loadTaskData, stream, streamEx: from thirdparty/scaleform/GFxLoadProcess_df6fd0.h, labelled there
// PopulateBuffer: from thirdparty/scaleform/TagStream_d782e0.h, labelled there
// GFxResource: from thirdparty/scaleform/GFxResource_d06e70.h, labelled there
// GFxTagInfo: GUESS(low); chosen here, some after similar names of the sibling
// Derived, a_id, a_other, a_bitCount, a_size, a_format, arOut, apHandle, aId, apProcess, arTagInfo, unk<offset>: GUESS(low); names chosen here
// bits, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// number: GUESS(low); chosen here, some after similar names of the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142130000_2_f4.cpp:93 resembles ResourceHandle::~ResourceHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxResource_d06e70.h"

// The definition of a text field; partial view with its option flags.
class GFxEditTextCharacterDef : public GFxResource
{
public:
    std::uint8_t  unk18[0x58];  // 18
    std::uint16_t textFlags;    // 70
};
static_assert(offsetof(GFxEditTextCharacterDef, textFlags) == 0x70, "GFxEditTextCharacterDef::textFlags offset");

// The definition of a fixed text; partial view with its option flags.
class GFxStaticTextCharacterDef : public GFxResource
{
public:
    std::uint8_t unk18[0x48];  // 18
    std::uint8_t textFlags;    // 60
};
static_assert(offsetof(GFxStaticTextCharacterDef, textFlags) == 0x60, "GFxStaticTextCharacterDef::textFlags offset");

// The number that a movie file gives one of its parts.
class ResourceId
{
public:
    explicit ResourceId(std::uint32_t a_id) : Id(a_id) {}
    ResourceId(const ResourceId& a_other) : Id(a_other.Id) {}

    std::uint32_t Id;  // 00
};

// A part that was looked up by its number; it holds one count of it.
class ResourceHandle
{
public:
    ResourceHandle() : HType(0), pResource(nullptr) {}
    ~ResourceHandle()
    {
        if (HType == 0 && pResource) {
            pResource->Release();
        }
    }

    GFxResource* GetResourcePtr() const { return HType == 0 ? pResource : nullptr; }

    std::uint32_t HType;      // 00
    GFxResource*  pResource;  // 08
};

// What is loaded of one movie file; partial view.
class LoadTaskData
{
public:
    bool GetResourceHandle(ResourceHandle* apHandle, ResourceId aId) const;  // callee at 0xd80f70
};

// The reader of a movie file, with the bytes it has buffered; partial view.
class GFxStream
{
public:
    bool          IsVerboseParse() const;              // callee at 0xd782a0
    std::uint32_t ReadUInt(std::uint32_t a_bitCount);  // callee at 0xd79a00
    void          PopulateBuffer(std::int32_t a_size);  // callee at 0xd78540

    // Drops the rest of a byte read in part and makes sure that enough bytes are buffered.
    void AlignAndEnsure(std::int32_t a_size)
    {
        unusedBits = 0;
        if (static_cast<std::int32_t>(bufferedSize - bufferPosition) < a_size) {
            PopulateBuffer(a_size);
        }
    }

    // Reads a number with a fraction, stored from its lowest byte up.
    void ReadFloat(float& arOut)
    {
        AlignAndEnsure(4);
        union
        {
            std::uint32_t bits;
            float         value;
        } number;
        number.bits = (((((static_cast<std::uint32_t>(buffer[bufferPosition + 3]) << 8) | buffer[bufferPosition + 2]) << 8) |
                          buffer[bufferPosition + 1])
                          << 8) |
                      buffer[bufferPosition];
        bufferPosition += 4;
        arOut = number.value;
    }

    std::uint8_t  unk00[0x29];     // 00
    std::uint8_t  unusedBits;      // 29
    std::uint8_t  unk2A[0x22];     // 2A
    std::uint32_t bufferPosition;  // 4C
    std::uint32_t bufferedSize;    // 50
    std::uint8_t  unk54[0xC];      // 54
    std::uint8_t* buffer;          // 60
    std::uint8_t  unk68[0x208];    // 68
};
static_assert(offsetof(GFxStream, buffer) == 0x60, "GFxStream::buffer offset");

// The messages that a class can write to the log; partial view.
template <class Derived>
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00

    void LogParse(const char* a_format, ...) const;  // callee at 0xd2b8b0
};

// The part of a loading task that comes before its log; partial view.
class GFxLoaderTask
{
public:
    virtual ~GFxLoaderTask();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The task that reads one movie file; partial view.
class GFxLoadProcess : public GFxLoaderTask, public GFxLogBase<GFxLoadProcess>
{
public:
    std::uint16_t ReadU16();  // callee at 0xd4faa0

    // The reader of the tag at hand: the other one if one is set, else the one of the file.
    GFxStream* GetStream() { return streamEx ? streamEx : &stream; }

    std::uint8_t  unk28[0x10];    // 28
    LoadTaskData* loadTaskData;   // 38
    std::uint8_t  unk40[8];       // 40
    GFxStream     stream;         // 48
    std::uint8_t  unk2B8[0x130];  // 2B8
    GFxStream*    streamEx;       // 3E8
};
static_assert(offsetof(GFxLoadProcess, stream) == 0x48, "GFxLoadProcess::stream offset");
static_assert(offsetof(GFxLoadProcess, streamEx) == 0x3E8, "GFxLoadProcess::streamEx offset");

class GFxTagInfo;

extern const char        g_text1a30640[];   // data at 0x1a30640
extern const char        g_text1a30670[];   // data at 0x1a30670
extern const char        g_text1a30690[];   // data at 0x1a30690
extern const char        g_text1a30660[];   // data at 0x1a30660
extern const char        g_text1a291f4[];   // data at 0x1a291f4
extern const char* const g_table1a30618[];  // data at 0x1a30618

void GFx_CSMTextSettings(GFxLoadProcess* apProcess, const GFxTagInfo& arTagInfo);  // compared: 0xd918c0
