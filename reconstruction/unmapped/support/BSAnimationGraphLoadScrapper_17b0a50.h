// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAnimationGraphLoadScrapper: EXE_RTTI STANDIN; partial
// ScrapperFactory: GUESS(low) STANDIN
// g_object20c5c80: GUESS(low)
#pragma once

class BSAnimationGraphLoadScrapper
{
public:
    virtual ~BSAnimationGraphLoadScrapper() {}  // 00
};

// AutoRegisterFactory: EXE_RTTI
template <class Creator, class Manager>
class AutoRegisterFactory : public Creator
{
public:
    AutoRegisterFactory();
};

// BShkbAnimationGraphLoadScrapper, BSTFactoryManager, BSFixedString, BSTSingletonImplicit: EXE_RTTI
class BShkbAnimationGraphLoadScrapper : public BSAnimationGraphLoadScrapper {};
class BSFixedString;
class BSTSingletonImplicit;
template <class Key, class Product, int Count, class Policy>
class BSTFactoryManager;

using ScrapperManager = BSTFactoryManager<BSFixedString, BSAnimationGraphLoadScrapper, 2, BSTSingletonImplicit>;
using ScrapperFactory = AutoRegisterFactory<BShkbAnimationGraphLoadScrapper, ScrapperManager>;
extern ScrapperFactory g_object20c5c80;
