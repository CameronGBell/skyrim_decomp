// Source exposure: mixed (the pinned image listing and its run-time type information; the private Fallout 4 sibling named below; declarations through BSTempEffect.h).
// Code origin: the unregister body is adapted from the sibling named below, as in ITempEffectFactory_4a97c0.cpp; the rest is original.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Shared/TempEffects/BSTempEffect.cpp:61
// ITempEffectFactory, ITempEffectFactory::UnregisterFactory: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the declaration in ITempEffectFactory_4a97c0.h has no virtual destructor
// pTempEffectFactoriesA, bTempEffectFactoriesInitialized: SIBLING(fo4-private@1b765c70, author-permission); named as in ITempEffectFactory_4a97c0.cpp
// ConcreteTempEffectFactory: EXE_RTTI
// kFactoryTypeCount: GUESS(low)
#pragma once

#include "BSTempEffect.h"

#include <cstddef>
#include <cstring>

class ITempEffectFactory;

// The factory table lives in the image; the unit refers to it by address.
constexpr std::size_t kFactoryTypeCount = 12;
extern ITempEffectFactory* pTempEffectFactoriesA[kFactoryTypeCount];
extern bool bTempEffectFactoriesInitialized;

// Stand-in for the factory interface; ITempEffectFactory_4a97c0.h declares it without the virtual destructor.
class ITempEffectFactory
{
public:
    // The interface itself has nothing to release.
    virtual ~ITempEffectFactory() {}

    // Clears the table entry for the type, zeroing and flagging the table on first use.
    static void UnregisterFactory(unsigned char aucType)
    {
        if (!bTempEffectFactoriesInitialized)
        {
            memset(pTempEffectFactoriesA, 0, sizeof(pTempEffectFactoriesA));
            bTempEffectFactoriesInitialized = true;
        }
        if (aucType < kFactoryTypeCount)
        {
            pTempEffectFactoriesA[aucType] = 0;
        }
    }
};

template <typename T, unsigned char N>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    // Takes this factory out of the table.
    ~ConcreteTempEffectFactory() override { UnregisterFactory(N); }
};
