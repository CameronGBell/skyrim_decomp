// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the 2013 map and Fallout 4 sibling through ConcreteTempEffectFactory.h). Public sibling comparison identified this similarity.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_2_o2.cpp:437 resembles ConcreteTempEffectFactory::~ConcreteTempEffectFactory (CC0-1.0, similarity check only, no new adaptation).
// Code origin: original; the class names and template arguments follow the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteTempEffectFactory, BSTempEffectSPG, ReferenceEffect, ShaderReferenceEffect, SummonPlacementEffect: EXE_RTTI
// TEMP_EFFECT_TYPE, kSPG, kRefDefault, kRefShader, kMagicSummon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Type: GUESS(low)
#pragma once

#include "ConcreteTempEffectFactory.h"

// The types these factories are registered under.
enum TEMP_EFFECT_TYPE
{
    kSPG = 6,
    kRefDefault = 8,
    kRefShader = 10,
    kMagicSummon = 11
};

class BSTempEffectSPG;
class ReferenceEffect;
class ShaderReferenceEffect;
class SummonPlacementEffect;

// Startup registers each factory. Its exit callback relinquishes the same slot.
template <class T, int Type>
inline ConcreteTempEffectFactory<T, Type>::~ConcreteTempEffectFactory()
{
    UnregisterFactory(Type);
}
