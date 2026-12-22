// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x157d040 BSPSysSimpleColorModifier::SaveBinary
// CI hash: 0x157d040 ?SaveBinary@BSPSysSimpleColorModifier@@QEAAXAEAUSimpleColorStream@@@Z
// Adapted bodies: none.
#include "BSPSysSimpleColorModifier_157d040.h"

// Save the base modifier, six transition times and three color keys.
void BSPSysSimpleColorModifier::SaveBinary(SimpleColorStream& stream)
{
    SimpleColorSaveBase(this, stream);
    stream.output->writeScalar(fadeInEnd);
    stream.output->writeScalar(fadeOutStart);
    stream.output->writeScalar(firstEnd);
    stream.output->writeScalar(secondStart);
    stream.output->writeScalar(secondEnd);
    stream.output->writeScalar(thirdStart);
    SimpleColorSaveKey(&colors[0], stream);
    SimpleColorSaveKey(&colors[1], stream);
    SimpleColorSaveKey(&colors[2], stream);
}
