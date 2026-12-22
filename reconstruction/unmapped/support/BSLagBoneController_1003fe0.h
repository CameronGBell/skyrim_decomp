// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController: CRASHLOGGER_PDB(59818@2026.10.24)
// LagBoneMemTagScope, LagBoneBinaryStream, LagBoneNiStream, LagBoneBaseController, LoadBinary, ReadFloat, g_lagBoneTlsMemTag, saved, position08, readFn10, binaryStream298, field64, field68, field6C, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_lagBoneTlsMemTag;  // tls: 0x768

struct LagBoneMemTagScope
{
    explicit LagBoneMemTagScope(std::uint32_t a_tag) : saved(g_lagBoneTlsMemTag)
    {
        g_lagBoneTlsMemTag = a_tag;
    }

    ~LagBoneMemTagScope()
    {
        g_lagBoneTlsMemTag = saved;
    }

    std::uint32_t saved;  // 00
};

struct LagBoneBinaryStream
{
    using ReadFn = std::uint32_t (*)(
        LagBoneBinaryStream* a_self,
        void*                a_buffer,
        std::uint32_t        a_totalBytes,
        std::uint32_t*       a_elemSizes,
        std::uint32_t        a_elemCount);

    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t position08;   // 08
    std::uint32_t unk0C;        // 0C
    ReadFn        readFn10;     // 10
};
static_assert(offsetof(LagBoneBinaryStream, position08) == 0x08, "LagBoneBinaryStream::position08 offset");
static_assert(offsetof(LagBoneBinaryStream, readFn10) == 0x10, "LagBoneBinaryStream::readFn10 offset");

struct LagBoneNiStream
{
    std::uint8_t         unk00[0x298];     // 000
    LagBoneBinaryStream* binaryStream298;  // 298
};
static_assert(offsetof(LagBoneNiStream, binaryStream298) == 0x298, "LagBoneNiStream::binaryStream298 offset");

class LagBoneBaseController
{
public:
    void LoadBinary(LagBoneNiStream* a_stream);  // external: 0xef7e30

    std::uint8_t unk00[0x64];  // 00
};
static_assert(sizeof(LagBoneBaseController) == 0x64, "LagBoneBaseController size");

// Time controller that loads its three trailing float parameters from a NIF binary stream.
class BSLagBoneController : public LagBoneBaseController
{
public:
    void LoadBinary(LagBoneNiStream* a_stream);  // compared: 0x1003fe0

    float field64;  // 64
    float field68;  // 68
    float field6C;  // 6C
};
static_assert(offsetof(BSLagBoneController, field64) == 0x64, "BSLagBoneController::field64 offset");
static_assert(offsetof(BSLagBoneController, field68) == 0x68, "BSLagBoneController::field68 offset");
static_assert(offsetof(BSLagBoneController, field6C) == 0x6C, "BSLagBoneController::field6C offset");
static_assert(sizeof(BSLagBoneController) == 0x70, "BSLagBoneController size");

inline void ReadFloat(LagBoneNiStream* a_stream, float& a_value)
{
    LagBoneBinaryStream* stream = a_stream->binaryStream298;
    std::uint32_t        size = sizeof(float);
    stream->position08 += stream->readFn10(stream, &a_value, sizeof(float), &size, 1u);
}
