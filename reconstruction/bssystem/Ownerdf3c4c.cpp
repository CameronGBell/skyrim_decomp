// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: adapted from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp); the secondary-base destructor pattern follows matched 0x408868 and 0x152454, and names are replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Ownerdf3c4c::Ownerdf3c4c from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp).
// 0xdf3c4c Ownerdf3c4c secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0xdf3c4c ??_EOwnerdf3c4c@@WBA@EAAPEAXI@Z
#include "Ownerdf3c4c.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Ownerdf3c4c::Ownerdf3c4c() {}  // emission helper, not compared
