// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiBinaryStream, NiStream, NiPSysModifier, BSPSysLODModifier: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysLODModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::oStr, NiPSysModifier::SaveBinary, BSPSysLODModifier::lodBeginDistance, BSPSysLODModifier::lodEndDistance, BSPSysLODModifier::endEmitScale, BSPSysLODModifier::endSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class BSPSysLODModifier : public NiPSysModifier
{
public:
    void SaveBinary(NiStream& a_stream);

    float lodBeginDistance;
    float lodEndDistance;
    float endEmitScale;
    float endSize;
};
static_assert(offsetof(BSPSysLODModifier, lodBeginDistance) == 0x30, "lodBeginDistance offset");
static_assert(offsetof(BSPSysLODModifier, endSize) == 0x3C, "endSize offset");
