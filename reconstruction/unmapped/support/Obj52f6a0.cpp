// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x52f6a0 Obj52f6a0::Function52f6a0
// CI hash: 0x52f6a0 ?Function52f6a0@Obj52f6a0@@QEAAXXZ
// Adapted bodies: none
#include "Obj52f6a0.h"

// Sets the first three flags of the array and clears the next two.
void Obj52f6a0::Function52f6a0()
{
    unk90.SetAt(0, true);
    unk90.SetAt(1, true);
    unk90.SetAt(2, true);
    unk90.SetAt(3, false);
    unk90.SetAt(4, false);
}
