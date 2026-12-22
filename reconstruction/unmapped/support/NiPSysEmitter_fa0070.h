// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysEmitter, NiPSysEmitter::SaveBinary_140D097C0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterStream, NiPSysEmitterOutput, NiPSysEmitterColor, NiPSysEmitterSaveModifier, NiPSysEmitterSaveColor, NiPSysEmitterWriteScalar, unknown00, unknown0C, position, write, output, speed, speedVariation, declination, declinationVariation, planarAngle, planarAngleVariation, color, components, radius, radiusVariation, lifespan, lifespanVariation: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiPSysEmitterOutput
{
    void NiPSysEmitterWriteScalar(const float& value)
    {
        std::uint32_t width = sizeof(value);
        position += write(this, &value, sizeof(value), &width, 1);
    }

    std::uint8_t unknown00[8];
    std::uint32_t position;
    std::uint8_t unknown0C[12];
    std::uint32_t (*write)(NiPSysEmitterOutput*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};

struct NiPSysEmitterStream
{
    std::uint8_t unknown00[0x2A0];
    NiPSysEmitterOutput* output;
};

struct NiPSysEmitterColor
{
    float components[4];
};

class NiPSysEmitter
{
public:
    void SaveBinary_140D097C0(NiPSysEmitterStream& stream);

    std::uint8_t unknown00[0x34];
    float speed;
    float speedVariation;
    float declination;
    float declinationVariation;
    float planarAngle;
    float planarAngleVariation;
    NiPSysEmitterColor color;
    float radius;
    float radiusVariation;
    float lifespan;
    float lifespanVariation;
};

static_assert(offsetof(NiPSysEmitterOutput, write) == 0x18, "write offset");
static_assert(offsetof(NiPSysEmitter, color) == 0x4C, "color offset");
static_assert(offsetof(NiPSysEmitter, lifespanVariation) == 0x68, "lifespanVariation offset");

extern "C" void NiPSysEmitterSaveModifier(NiPSysEmitter*, NiPSysEmitterStream&);
extern "C" void NiPSysEmitterSaveColor(NiPSysEmitterColor*, NiPSysEmitterStream&);
