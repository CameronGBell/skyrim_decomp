// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponAnimationGraphManagerHolder, BSAnimationGraphManager: EXE_RTTI
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h
// IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WeaponAnimationGraphManagerHolder::AdoptGraphStateFrom, BSAnimationGraphManager::ShareGraphStateWith, BSAnimationGraphManager::useCount, BSTSmartPointer::DropReference, WeaponAnimationGraphManagerHolder::unk08: GUESS(low)
// Adapted bodies: none
// The BSTSmartPointer destructor and release resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <intrin.h>
#include <cstdint>
#include "IAnimationGraphManagerHolder_6b6920.h"


template <class T>
class BSTSmartPointer;

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    void ShareGraphStateWith(BSTSmartPointer<BSAnimationGraphManager>& target, bool includeDependents);

    // 08
    long useCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer() { DropReference(); }

    T* operator->() const { return _ptr; }

    void DropReference()
    {
        T* const held = _ptr;
        // the count is shared between threads, so it is decremented atomically
        if (held && _InterlockedExchangeAdd(&held->useCount, -1) == 1) {
            delete held;
        }
    }

    // 00
    T* _ptr;
};

class WeaponAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    // Hands the graph state of source's manager to this holder's manager when both holders have one.
    void AdoptGraphStateFrom(IAnimationGraphManagerHolder& source);

    // 08, the intrusive reference count of the second base
    std::uint32_t unk08;
};
