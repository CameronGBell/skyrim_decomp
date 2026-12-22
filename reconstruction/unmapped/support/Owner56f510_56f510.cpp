// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x56ee80 (unmapped/support/Owner56ee80_56ee80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x56f510 Owner56f510::Function56f510
// CI hash: 0x56f510 ?Function56f510@Owner56f510@@QEAAXPEBUSource56f510@@@Z
// Adapted bodies: none.
#include "Owner56f510_56f510.h"

// Builds the data from the source and the negated vector, adds the squared length of that vector, and passes it to the callee.
void Owner56f510::Function56f510(const Source56f510* a_source)
{
    const float negX = -x;
    const float negY = -y;
    const float negZ = -z;
    Data56f510 data;
    data.id = g_value56f510;
    data.v04 = a_source->v04;
    data.v08 = a_source->v08;
    data.v0C = a_source->v0C;
    data.negX = negX;
    data.negY = negY;
    data.negZ = negZ;
    data.lengthSquared = negY * negY + negX * negX + negZ * negZ;
    data.v10 = a_source->v10;
    Callee56e3c0(&part04, &data);
}
