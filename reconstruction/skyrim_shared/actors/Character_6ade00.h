// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, GetGraphVariableImpl1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the holder lists only slots up to the one the body calls
// BSAnimationGraphManager, BSTSmartPointer, BSScrapArray, NiAVObject, BSAnimationGraphChannel, BShkbAnimationGraph, NotifyAnimationGraph, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, PopulateGraphNodesToTarget, ConstructAnimationGraph, SetupAnimEventSinks, CreateAnimationChannels, PostCreateAnimationGraphManager, PostChangeAnimationManager, GetGraphVariableCacheSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signatures only as far as slot order needs
// Unk_06, Unk_07, Unk_09, Unk_0C, Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unused slot placeholders
// Character, Character::Function6ade00, KeyTable, KeyTable::unk538, GetKeyTable, unkScale: GUESS(low)
// Character::unk38, unk00, unk000: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class BSAnimationGraphChannel;
class BSAnimationGraphManager;
class BShkbAnimationGraph;
class NiAVObject;
template <class T> class BSTSmartPointer;
template <class T> class BSScrapArray;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in);
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out);
    virtual void Unk_06();
    virtual void Unk_07();
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);
    virtual void Unk_09();
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_manager);
    virtual void Unk_0C();
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2);
    virtual void Unk_0E();
    virtual std::uint32_t GetGraphVariableCacheSize() const;
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const;
};

class KeyTable
{
public:
    std::uint8_t  unk000[0x538];  // 000, unknown region
    BSFixedString unk538;         // 538
};
static_assert(offsetof(KeyTable, unk538) == 0x538, "KeyTable::unk538 offset");

KeyTable* GetKeyTable();
extern const float unkScale;

class Character
{
public:
    float Function6ade00();

    std::uint8_t                 unk00[0x38];  // 00, unknown region
    IAnimationGraphManagerHolder unk38;        // 38
};
static_assert(offsetof(Character, unk38) == 0x38, "Character::unk38 offset");
