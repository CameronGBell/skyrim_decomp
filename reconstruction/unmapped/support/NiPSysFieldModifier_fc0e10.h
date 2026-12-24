// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// NiPSysFieldModifier, NiPSysModifier, NiPSysModifier::LoadBinary, NiStream,
// NiStream::LoadLinkID, NiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBinary, NiStreamLoadBinary, ReadFunc, pos, readFn, stream, magnitude,
// attenuation, useMaxDistance, maxDistance, maxDistanceSq: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiBinaryStream
{
    using ReadFunc = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, const std::uint32_t*, std::uint32_t);

    std::uint64_t unk00;
    std::uint32_t pos;
    std::uint32_t unk0C;
    ReadFunc readFn;
};
static_assert(offsetof(NiBinaryStream, pos) == 0x08, "NiBinaryStream::pos offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream::readFn offset");

struct NiStream
{
    void LoadLinkID();

    std::uint8_t unk00[0x298];
    NiBinaryStream* stream;
};
static_assert(offsetof(NiStream, stream) == 0x298, "NiStream::stream offset");

template <typename T>
inline void NiStreamLoadBinary(NiBinaryStream* a_binaryStream, T* a_value)
{
    const std::uint32_t compSize = static_cast<std::uint32_t>(sizeof(T));
    a_binaryStream->pos += a_binaryStream->readFn(
        a_binaryStream,
        a_value,
        static_cast<std::uint32_t>(sizeof(T)),
        &compSize,
        1U);
}

class NiPSysModifier
{
public:
    void LoadBinary(NiStream* a_stream);

    std::uint8_t unk00[0x38];
};
static_assert(sizeof(NiPSysModifier) == 0x38, "NiPSysModifier size");

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream* a_stream);

    float magnitude;
    float attenuation;
    bool useMaxDistance;
    std::uint8_t unk41[0x3];
    float maxDistance;
    float maxDistanceSq;
};
static_assert(offsetof(NiPSysFieldModifier, magnitude) == 0x38, "NiPSysFieldModifier::magnitude offset");
static_assert(offsetof(NiPSysFieldModifier, attenuation) == 0x3C, "NiPSysFieldModifier::attenuation offset");
static_assert(offsetof(NiPSysFieldModifier, useMaxDistance) == 0x40, "NiPSysFieldModifier::useMaxDistance offset");
static_assert(offsetof(NiPSysFieldModifier, maxDistance) == 0x44, "NiPSysFieldModifier::maxDistance offset");
static_assert(offsetof(NiPSysFieldModifier, maxDistanceSq) == 0x48, "NiPSysFieldModifier::maxDistanceSq offset");
