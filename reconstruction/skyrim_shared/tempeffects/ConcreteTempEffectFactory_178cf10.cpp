// Source exposure: mixed (the pinned image listing and its run-time type information; the private Fallout 4 sibling named below; declarations through BSTempEffect.h).
// Code origin: the unregister body in the header is adapted from the sibling named below; the object declarations are original.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:61
// Adapted bodies: ITempEffectFactory::UnregisterFactory in the header follows the sibling unit ITempEffectFactory_4a97c0.cpp, itself adapted from fo4-private@1b765c70.
// g_BSTempEffectFactory5: GUESS(low)
// g_BSTempEffectFactory2: GUESS(low)
// g_BSTempEffectFactory7: GUESS(low)
// g_BSTempEffectFactory3: GUESS(low)
// g_BSTempEffectFactory1: GUESS(low)
// 0x178cf10 g_BSTempEffectFactory5 (teardown)
// CI hash: 0x178cf10 ??__Fg_BSTempEffectFactory5@@YAXXZ
// 0x178cf60 g_BSTempEffectFactory2 (teardown)
// CI hash: 0x178cf60 ??__Fg_BSTempEffectFactory2@@YAXXZ
// 0x178cfb0 g_BSTempEffectFactory7 (teardown)
// CI hash: 0x178cfb0 ??__Fg_BSTempEffectFactory7@@YAXXZ
// 0x178d000 g_BSTempEffectFactory3 (teardown)
// CI hash: 0x178d000 ??__Fg_BSTempEffectFactory3@@YAXXZ
// 0x178d0a0 g_BSTempEffectFactory1 (teardown)
// CI hash: 0x178d0a0 ??__Fg_BSTempEffectFactory1@@YAXXZ
#include "ConcreteTempEffectFactory_178cf10.h"

// One factory for each effect type number.
static ConcreteTempEffectFactory<BSTempEffect, 5> g_BSTempEffectFactory5;
static ConcreteTempEffectFactory<BSTempEffect, 2> g_BSTempEffectFactory2;
static ConcreteTempEffectFactory<BSTempEffect, 7> g_BSTempEffectFactory7;
static ConcreteTempEffectFactory<BSTempEffect, 3> g_BSTempEffectFactory3;
static ConcreteTempEffectFactory<BSTempEffect, 1> g_BSTempEffectFactory1;
