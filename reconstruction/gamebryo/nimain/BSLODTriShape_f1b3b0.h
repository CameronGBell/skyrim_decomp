// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODTriShape, NiTriShape: EXE_RTTI
// LoadBinary, SaveBinary, lodTriangleCounts: CRASHLOGGER_PDB(59818@2026.10.24)
// oStr, _absoluteCurrentPos, _writeFn: from gamebryo/nimain/NiStream_f06bd0.h, labelled there
// unk008: GUESS(low)
#pragma once

#include <cstdint>
#include "NiStream_f06bd0.h"

class NiTriShape
{
public:
    virtual ~NiTriShape();
    virtual void LoadBinary(NiStream& a_stream);
    virtual void SaveBinary(NiStream& a_stream);

    std::uint8_t unk008[0x130];  // 008 NiAVObject and NiGeometry state this unit does not touch
};
static_assert(0x138 == sizeof(NiTriShape), "the PDB layout gives this size");

class BSLODTriShape : public NiTriShape
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;

    std::uint32_t lodTriangleCounts[3];  // 138
    std::uint32_t pad144;                // 144
};
static_assert(sizeof(BSLODTriShape) == 0x148, "BSLODTriShape size follows the PDB layout");
