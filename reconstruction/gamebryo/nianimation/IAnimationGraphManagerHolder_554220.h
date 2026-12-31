// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG smart-pointer helpers).
// Code origin: The compared method was reconstructed from the pinned image listing; the smart-pointer helpers are adapted as credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSTSmartPointer, _ptr, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h
// BSAnimationGraphManager::NotifyAnimationGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationGraphManager::useCount: GUESS(low)
// BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::DropReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low); the release helper's local name is inferred.
// Adapted bodies: BSTSmartPointer::~BSTSmartPointer and BSTSmartPointer::DropReference, adapted from the accepted in-tree copy in WeaponAnimationGraphManagerHolder_556d20.h (which follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "IAnimationGraphManagerHolder_6b6920.h"

class BSFixedString;

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    // Returns a 32-bit status code rather than a bool.
    std::uint32_t NotifyAnimationGraph(const BSFixedString& a_eventName);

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
    explicit operator bool() const { return _ptr != nullptr; }

    void DropReference()
    {
        T* const held = _ptr;
        // the count is shared between threads, so it is dropped atomically
        if (held && _InterlockedDecrement(&held->useCount) == 0) {
            delete held;
        }
    }

    // 00
    T* _ptr;
};
