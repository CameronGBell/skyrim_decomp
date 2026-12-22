// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x56ee80 Owner56ee80::Function56ee80
// CI hash: 0x56ee80 ?Function56ee80@Owner56ee80@@QEAAXPEBUSource56ee80@@@Z
// Adapted bodies: none.
#include "Owner56ee80_56ee80.h"

// Builds the data from the source and the negated vector, adds the squared length of that vector, and passes it to the callee.
void Owner56ee80::Function56ee80(const Source56ee80* a_source)
{
    const float negX = -x;
    const float negY = -y;
    const float negZ = -z;
    Data56ee80 data;
    data.id = g_value56ee80;
    data.v04 = a_source->v04;
    data.v08 = a_source->v08;
    data.v0C = a_source->v0C;
    data.negX = negX;
    data.negY = negY;
    data.negZ = negZ;
    data.lengthSquared = negY * negY + negX * negX + negZ * negZ;
    data.v10 = a_source->v10;
    Callee56c160(&part04, &data);
}
