// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1186b80 Owner1186b80::Owner1186b80
// CI hash: 0x1186b80 ??0Owner1186b80@@QEAA@PEAUHost1186b80@@@Z
// Adapted bodies: none.
#include "Owner1186b80_1186b80.h"

// Builds the base from the host's sub-object, clears the two pointers after it, keeps the host and clears the two pointers after that.
Owner1186b80::Owner1186b80(Host1186b80* a_host) :
    Base11a3d10(&a_host->part630),
    host(a_host)
{
}
