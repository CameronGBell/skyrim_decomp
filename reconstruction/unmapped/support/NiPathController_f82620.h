// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiPathController, NiPathController::SaveBinary_140CEE480: CRASHLOGGER_PDB(59818@2026.10.24)
// PathCtrlWriter, PathCtrlStream, WritePathCtrlRaw, WritePathCtrlVal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathCtrlWriter
{
    using WriteFn = std::uint32_t (*)(PathCtrlWriter* self, const void* data, std::uint32_t bytes, std::uint32_t* elemSizes, std::uint32_t elemCount);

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
static_assert(offsetof(PathCtrlWriter, bytesWritten08) == 0x08, "PathCtrlWriter::bytesWritten08 offset");
static_assert(offsetof(PathCtrlWriter, writeFn18) == 0x18, "PathCtrlWriter::writeFn18 offset");

class PathCtrlStream
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void SaveLinkID(void* target);

    std::uint8_t unk08[0x298];
    PathCtrlWriter* writer2A0;
};
static_assert(offsetof(PathCtrlStream, writer2A0) == 0x2A0, "PathCtrlStream::writer2A0 offset");

template <class T>
inline void WritePathCtrlRaw(PathCtrlWriter& writer, const T* value, std::uint32_t count = 1)
{
    std::uint32_t elemSize = sizeof(T);
    writer.BinaryWrite(value, count * elemSize, &elemSize, 1);
}

template <class T>
inline void WritePathCtrlVal(PathCtrlStream& stream, const T& value)
{
    WritePathCtrlRaw(*stream.writer2A0, &value);
}

class NiPathController
{
public:
    void SaveBaseBinary(PathCtrlStream& stream);
    void SaveBinary_140CEE480(PathCtrlStream& stream);  // compared: 0xf82620

    std::uint8_t unk00[0x48];
    std::uint16_t flags48;
    std::uint8_t unk4A[0x0E];
    void* link58;
    void* link60;
    std::uint8_t unk68[0x0C];
    float field74;
    float field78;
    std::uint16_t field7C;
    std::uint8_t unk7E[0x06];
    std::uint32_t field84;
};
static_assert(offsetof(NiPathController, flags48) == 0x48, "NiPathController::flags48 offset");
static_assert(offsetof(NiPathController, link58) == 0x58, "NiPathController::link58 offset");
static_assert(offsetof(NiPathController, link60) == 0x60, "NiPathController::link60 offset");
static_assert(offsetof(NiPathController, field74) == 0x74, "NiPathController::field74 offset");
static_assert(offsetof(NiPathController, field78) == 0x78, "NiPathController::field78 offset");
static_assert(offsetof(NiPathController, field7C) == 0x7C, "NiPathController::field7C offset");
static_assert(offsetof(NiPathController, field84) == 0x84, "NiPathController::field84 offset");
