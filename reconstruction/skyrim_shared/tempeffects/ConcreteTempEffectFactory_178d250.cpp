// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the 2013 map and Fallout 4 sibling through ConcreteTempEffectFactory.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: static definitions from the startup units at 0x87710, 0x92b40, 0x92c60 and 0x92da0.
// sSPGTempEffectFactory, sDefaultMagicEffectFactory, sDefaultMagicShaderEffectFactory, sDefaultSummonEffectFactory: SYMBOLS(tesv-2013-map)
// 0x178d250 sSPGTempEffectFactory (teardown)
// CI hash: 0x178d250 ??__FsSPGTempEffectFactory@@YAXXZ
// 0x1791f70 sDefaultMagicEffectFactory (teardown)
// CI hash: 0x1791f70 ??__FsDefaultMagicEffectFactory@@YAXXZ
// 0x1791fe0 sDefaultMagicShaderEffectFactory (teardown)
// CI hash: 0x1791fe0 ??__FsDefaultMagicShaderEffectFactory@@YAXXZ
// 0x1792030 sDefaultSummonEffectFactory (teardown)
// CI hash: 0x1792030 ??__FsDefaultSummonEffectFactory@@YAXXZ
#include "ConcreteTempEffectFactory_178d250.h"

// The factories of the effects that have a class of their own.
static ConcreteTempEffectFactory<BSTempEffectSPG, kSPG> sSPGTempEffectFactory;
static ConcreteTempEffectFactory<ReferenceEffect, kRefDefault> sDefaultMagicEffectFactory;
static ConcreteTempEffectFactory<ShaderReferenceEffect, kRefShader> sDefaultMagicShaderEffectFactory;
static ConcreteTempEffectFactory<SummonPlacementEffect, kMagicSummon> sDefaultSummonEffectFactory;
