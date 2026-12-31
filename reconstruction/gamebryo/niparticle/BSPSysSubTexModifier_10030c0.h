// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiBinaryStream, NiStream, NiPSysModifier, BSPSysSubTexModifier: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysSubTexModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::oStr, NiPSysModifier::SaveBinary, BSPSysSubTexModifier::startFrame, BSPSysSubTexModifier::startFrameFudge, BSPSysSubTexModifier::endFrame, BSPSysSubTexModifier::loopStartFrame, BSPSysSubTexModifier::loopStartFrameFudge, BSPSysSubTexModifier::frameCount, BSPSysSubTexModifier::frameCountFudge: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class BSPSysSubTexModifier : public NiPSysModifier
{
public:
    void SaveBinary(NiStream& a_stream);

    float startFrame;
    float startFrameFudge;
    float endFrame;
    float loopStartFrame;
    float loopStartFrameFudge;
    float frameCount;
    float frameCountFudge;
};
static_assert(offsetof(BSPSysSubTexModifier, startFrame) == 0x30, "startFrame offset");
static_assert(offsetof(BSPSysSubTexModifier, frameCountFudge) == 0x48, "frameCountFudge offset");
