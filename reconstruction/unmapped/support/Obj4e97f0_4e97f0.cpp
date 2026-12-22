// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of the declarations and bodies from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e97f0 Obj4e97f0<Node4e97f0>::Insert
// 0x4e5d80 Obj4e97f0<Node4e5d80>::Insert
// 0x4ebfb0 Obj4e97f0<Node4ebfb0>::Insert
// CI hash: 0x4e97f0 ?Insert@?$Obj4e97f0@UNode4e97f0@@@@QEAAXPEAUNode4e97f0@@@Z
// CI hash: 0x4e5d80 ?Insert@?$Obj4e97f0@UNode4e5d80@@@@QEAAXPEAUNode4e5d80@@@Z
// CI hash: 0x4ebfb0 ?Insert@?$Obj4e97f0@UNode4ebfb0@@@@QEAAXPEAUNode4ebfb0@@@Z
// Adapted bodies: none
#include "Obj4e97f0_4e97f0.h"

// The three lists whose insert the image keeps out of line; the body is in the template.
template void Obj4e97f0<Node4e97f0>::Insert(Node4e97f0*);
template void Obj4e97f0<Node4e5d80>::Insert(Node4e5d80*);
template void Obj4e97f0<Node4ebfb0>::Insert(Node4ebfb0*);
