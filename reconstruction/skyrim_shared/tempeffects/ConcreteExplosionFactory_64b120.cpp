// Source exposure: mixed (the image's run-time type information; community declarations, sibling symbol-file names and CrashLogger PDB names through the included headers; the pinned image listing). Includes ConcreteExplosionFactory_64b120.h, labelled there
// Code origin: the constructor is adapted from the merged unit unmapped/support/ChainExplosion_64b370; everything else is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64b120 ConcreteExplosionFactory<ChainExplosion, 1>::Create
// CI hash: 0x64b120 ?Create@?$ConcreteExplosionFactory@VChainExplosion@@$00@@UEAAPEAVExplosion@@AEBUExplosionData7e3470@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: ChainExplosion::ChainExplosion in ConcreteExplosionFactory_64b120.h, from unmapped/support/ChainExplosion_64b370.cpp
#include "ConcreteExplosionFactory_64b120.h"

// Builds a chain explosion from the data.
template <>
Explosion* ConcreteExplosionFactory<ChainExplosion, 1>::Create(const ExplosionData7e3470& a_explosionData)
{
    return new ChainExplosion(a_explosionData);
}
