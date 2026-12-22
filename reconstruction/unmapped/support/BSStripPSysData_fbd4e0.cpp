// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbd4e0 BSStripPSysData::LoadBinary
// Adapted bodies: none.
#include "BSStripPSysData_fbd4e0.h"

#include <cfloat>

// Read the strip settings and create an empty point buffer for each particle.
void BSStripPSysData::LoadBinary(BSStripStream& stream)
{
    BSStripLoadBase(stream);
    stream.input->readField(length);
    stream.input->readField(parameterA);
    stream.input->readField(parameterB);
    stream.input->readField(mode);

    scaledLength = length / 60.0f;
    length += 3;
    unsigned short particles = particleCount;
    strips = static_cast<BSStripRecord*>(BSStripAllocate(particles * sizeof(BSStripRecord)));
    for (unsigned i = 0; i < particles; ++i) {
        strips[i].points = static_cast<BSStripPoint*>(BSStripAllocate(length * sizeof(BSStripPoint)));
        unsigned short index = static_cast<unsigned short>(i);
        strips[index].start = 0;
        strips[index].count = 0;
        strips[index].capacity = length;
        strips[index].lastTime = -FLT_MAX;
        strips[index].lastIndex = -1;
        strips[index].distance = 0.0f;
        strips[index].flags = 0;
    }
}
