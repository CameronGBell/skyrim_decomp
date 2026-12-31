// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: adapted from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp); the secondary-base destructor pattern follows matched 0x408868 and 0x152454, and names are replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Ownerd40648::Ownerd40648 from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp).
// 0xd40648 Ownerd40648 secondary-base adjustor thunk of the vector deleting destructor
// CI hash: 0xd40648 ??_EOwnerd40648@@WBA@EAAPEAXI@Z
#include "Ownerd40648.h"

// Defining the constructor emits the secondary vtable. Its destructor slot points to the
// compared adjustor thunk of the vector deleting destructor. The layout is inferred.
Ownerd40648::Ownerd40648() {}  // emission helper, not compared
