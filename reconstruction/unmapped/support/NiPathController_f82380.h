// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiPathController: CRASHLOGGER_PDB(59818@2026.10.24)
// PathBinaryStream, PathNiStream, PathControllerBase, ReadVal, LoadBinary_140CEE1E0, LoadLinkID, BaseLoadBinary, vtable00, bytesRead08, readFn10, binaryStream298, flags48, maxBankAngle74, smoothing78, followAxis7C, bankDir84: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathBinaryStream
{
    using ReadFn = std::uint32_t (*)(PathBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    template <class T>
    void ReadVal(T& a_dst)
    {
        std::uint32_t elemSize = sizeof(T);
        bytesRead08 += readFn10(this, &a_dst, sizeof(T), &elemSize, 1u);
    }

    void*         vtable00;     // 00
    std::uint32_t bytesRead08;  // 08
    std::uint32_t unk0C;        // 0C
    ReadFn        readFn10;     // 10
};
static_assert(offsetof(PathBinaryStream, bytesRead08) == 0x08, "bytesRead08 offset");
static_assert(offsetof(PathBinaryStream, readFn10) == 0x10, "readFn10 offset");

struct PathNiStream
{
    void LoadLinkID();  // 0xee50f0

    std::uint8_t      unk00[0x298];     // 000
    PathBinaryStream* binaryStream298;  // 298
};
static_assert(offsetof(PathNiStream, binaryStream298) == 0x298, "binaryStream298 offset");

class PathControllerBase
{
public:
    void BaseLoadBinary(PathNiStream* a_stream);  // 0xef7e30

    std::uint8_t  unk00[0x48];  // 00
    std::uint16_t flags48;      // 48
    std::uint8_t  unk4A[0x2A];  // 4A
};
static_assert(offsetof(PathControllerBase, flags48) == 0x48, "flags48 offset");
static_assert(sizeof(PathControllerBase) == 0x74, "PathControllerBase size");

class NiPathController : public PathControllerBase
{
public:
    void LoadBinary_140CEE1E0(PathNiStream* a_stream);  // compared: 0xf82380

    float         maxBankAngle74;  // 74
    float         smoothing78;     // 78
    std::uint16_t followAxis7C;    // 7C
    std::uint16_t unk7E;           // 7E
    std::uint32_t unk80;           // 80
    std::int32_t  bankDir84;       // 84
};
static_assert(offsetof(NiPathController, maxBankAngle74) == 0x74, "maxBankAngle74 offset");
static_assert(offsetof(NiPathController, smoothing78) == 0x78, "smoothing78 offset");
static_assert(offsetof(NiPathController, followAxis7C) == 0x7C, "followAxis7C offset");
static_assert(offsetof(NiPathController, bankDir84) == 0x84, "bankDir84 offset");
