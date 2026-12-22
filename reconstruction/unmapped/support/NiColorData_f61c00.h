// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorData, NiObject::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBinary_140CD1220, BinaryStreamF61c00, StreamReaderF61c00, NiObjectBaseF61c00, ColorKeyReadFnF61c00, g_colorKeyReadersF61c00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BinaryStreamF61c00
{
    std::uint8_t unk00[0x08];                                                                   // +0x00
    std::uint32_t position;                                                                     // +0x08
    std::uint8_t unk0C[0x04];                                                                   // +0x0C
    std::uint32_t (*readFn)(BinaryStreamF61c00*, void*, std::uint32_t, std::uint32_t*, std::uint32_t); // +0x10
};
static_assert(offsetof(BinaryStreamF61c00, position) == 0x08, "BinaryStreamF61c00::position offset mismatch");
static_assert(offsetof(BinaryStreamF61c00, readFn) == 0x10, "BinaryStreamF61c00::readFn offset mismatch");

struct StreamReaderF61c00
{
    std::uint8_t unk00[0x298];    // +0x000
    BinaryStreamF61c00* stream;   // +0x298
};
static_assert(offsetof(StreamReaderF61c00, stream) == 0x298, "StreamReaderF61c00::stream offset mismatch");

using ColorKeyReadFnF61c00 = void* (*)(StreamReaderF61c00* a_stream, std::uint32_t a_count);
extern ColorKeyReadFnF61c00 g_colorKeyReadersF61c00[];

class NiObjectBaseF61c00
{
public:
    void LoadBinary(StreamReaderF61c00* a_stream);
};

// Reads a 4-byte value from a_stream's binary stream and advances the stream position.
inline void ReadU32F61c00(StreamReaderF61c00* a_stream, void* a_out)
{
    std::uint32_t elemSize = 4u;
    BinaryStreamF61c00* stream = a_stream->stream;
    stream->position += stream->readFn(stream, a_out, 4u, &elemSize, 1u);
}

class NiColorData : public NiObjectBaseF61c00
{
public:
    void LoadBinary_140CD1220(StreamReaderF61c00* a_stream);  // compared: 0xf61c00
    void ReplaceAnim(void* a_keys, std::uint32_t a_count, std::int32_t a_type);
};
