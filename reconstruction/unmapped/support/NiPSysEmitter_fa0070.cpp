// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa0070 NiPSysEmitter::SaveBinary_140D097C0
// CI hash: 0xfa0070 ?SaveBinary_140D097C0@NiPSysEmitter@@QEAAXAEAUNiPSysEmitterStream@@@Z
// Adapted bodies: none.
#include "NiPSysEmitter_fa0070.h"

// Save the modifier and emitter parameters in stream order.
void NiPSysEmitter::SaveBinary_140D097C0(NiPSysEmitterStream& stream)
{
    NiPSysEmitterSaveModifier(this, stream);
    stream.output->NiPSysEmitterWriteScalar(speed);
    stream.output->NiPSysEmitterWriteScalar(speedVariation);
    stream.output->NiPSysEmitterWriteScalar(declination);
    stream.output->NiPSysEmitterWriteScalar(declinationVariation);
    stream.output->NiPSysEmitterWriteScalar(planarAngle);
    stream.output->NiPSysEmitterWriteScalar(planarAngleVariation);
    NiPSysEmitterSaveColor(&color, stream);
    stream.output->NiPSysEmitterWriteScalar(radius);
    stream.output->NiPSysEmitterWriteScalar(radiusVariation);
    stream.output->NiPSysEmitterWriteScalar(lifespan);
    stream.output->NiPSysEmitterWriteScalar(lifespanVariation);
}
