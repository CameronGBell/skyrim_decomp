// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiMorphData, NiMorphData::SaveBinary_140CED550: CRASHLOGGER_PDB(59818@2026.10.24)
// MorphWriter, MorphStream, MorphTarget, SaveMorphBaseBinary, SaveMorphTargetName, WriteMorphRaw, WriteMorphVal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MorphWriter
{
    using WriteFn = std::uint32_t (*)(MorphWriter* self, const void* data, std::uint32_t bytes, std::uint32_t* elemSizes, std::uint32_t elemCount);

    std::uint32_t BinaryWrite(const void* data, std::uint32_t bytes, std::uint32_t* elemSizes, std::uint32_t elemCount)
    {
        std::uint32_t written = writeFn18(this, data, bytes, elemSizes, elemCount);
        bytesWritten08 += written;
        return written;
    }

    void* vtable00;
    std::uint32_t bytesWritten08;
    std::uint32_t unk0C;
    void* readFn10;
    WriteFn writeFn18;
};
static_assert(offsetof(MorphWriter, bytesWritten08) == 0x08, "MorphWriter::bytesWritten08 offset");
static_assert(offsetof(MorphWriter, writeFn18) == 0x18, "MorphWriter::writeFn18 offset");

struct MorphStream
{
    std::uint8_t unk00[0x2A0];
    MorphWriter* writer2A0;
};
static_assert(offsetof(MorphStream, writer2A0) == 0x2A0, "MorphStream::writer2A0 offset");

struct MorphTarget
{
    float* verts00;
    std::uint64_t name08;
    std::uint8_t unk10[0x10];
};
static_assert(offsetof(MorphTarget, verts00) == 0x00, "MorphTarget::verts00 offset");
static_assert(offsetof(MorphTarget, name08) == 0x08, "MorphTarget::name08 offset");
static_assert(sizeof(MorphTarget) == 0x20, "MorphTarget size");

template <class T>
inline void WriteMorphRaw(MorphWriter& writer, const T* value, std::uint32_t count = 1)
{
    std::uint32_t elemSize = sizeof(T);
    writer.BinaryWrite(value, count * elemSize, &elemSize, 1);
}

template <class T>
inline void WriteMorphVal(MorphStream& stream, const T& value)
{
    WriteMorphRaw(*stream.writer2A0, &value);
}

void SaveMorphBaseBinary(void* self, MorphStream& stream);
void SaveMorphTargetName(MorphStream& stream, const std::uint64_t* name);

class NiMorphData
{
public:
    void SaveBinary_140CED550(MorphStream& stream);  // compared: 0xf81530

    std::uint8_t unk00[0x10];
    std::uint32_t numTargets10;
    std::uint32_t numVerts14;
    MorphTarget* targets18;
    bool relativeTargets20;
};
static_assert(offsetof(NiMorphData, numTargets10) == 0x10, "NiMorphData::numTargets10 offset");
static_assert(offsetof(NiMorphData, numVerts14) == 0x14, "NiMorphData::numVerts14 offset");
static_assert(offsetof(NiMorphData, targets18) == 0x18, "NiMorphData::targets18 offset");
static_assert(offsetof(NiMorphData, relativeTargets20) == 0x20, "NiMorphData::relativeTargets20 offset");
