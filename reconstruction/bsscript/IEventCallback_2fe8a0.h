// Source exposure: mixed (the executable's run-time type information; sibling sources; the 2013 linker map symbol file through a merged header; community headers; the pinned image listing).
// Code origin: LoadAndCreate and GetFactory are adapted from the cited sibling blocks and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: IEventCallback::LoadAndCreate and IEventCallbackFactory::GetFactory from the sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_4_f4.cpp:156
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_4_o2.cpp:221
// REFREventCallbacks, IEventCallback, IEventCallbackFactory: EXE_RTTI
// LoadAndCreate: SYMBOLS(tesv-2013-map); as in the merged bsscript/SkyrimVM_9d7250.h
// Load, Save, Create, GetFactory, GetName, GetNext, factory, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSIntrusiveRefCounted, BSFixedString, Storage_a2ea70: from the included headers, labelled there
// SetNext: from skyrim_shared/refs/ConcreteEventCallbackFactory_174b6f0.h, labelled there
// a_storage: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// operator(), GetType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); slots 01 and 03 of IEventCallback
// g_firstFactory31df420, IsNamed, kMaxNameLength, a_callback, a_name, a_next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "unmapped/support/FreeFunction_2fec90.h"

namespace REFREventCallbacks
{
    // Something to run when a reference event finishes; it can be saved and loaded again.
    class IEventCallback : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IEventCallback();                       // 00
        virtual void operator()();                       // 01
        virtual bool Save(Storage_a2ea70& a_storage) const;  // 02
        virtual const BSFixedString* GetType();          // 03
        virtual bool Load(Storage_a2ea70& a_storage);    // 04

        // Makes the callback that was saved in a_storage; false, or no callback, when that fails. Its merged caller
        // knows the storage as BSStorage; the type here is the one of the merged string reader 0x2fec90.
        static bool LoadAndCreate(Storage_a2ea70& a_storage, BSTSmartPointer<IEventCallback>& a_callback);  // compared: 0x2fe8a0
    };

    // Makes one kind of callback. The factories form a linked list. The merged
    // skyrim_shared/refs/ConcreteEventCallbackFactory_174b6f0.h declares this class too, but cannot be included here:
    // its slot 01 has no parameter and its slot 02 no name, and this unit uses both.
    class IEventCallbackFactory
    {
    public:
        virtual ~IEventCallbackFactory();                                              // 00
        virtual void Create(BSTSmartPointer<IEventCallback>& a_callback) const = 0;  // 01
        virtual const char* GetName() const = 0;                                       // 02
        virtual IEventCallbackFactory* GetNext() const = 0;                            // 03
        virtual void SetNext(IEventCallbackFactory* a_next) = 0;                       // 04

        // Finds the factory of a name, or null.
        static IEventCallbackFactory* GetFactory(const char* a_name);

        // Whether this is the factory of a name; upper and lower case are the same.
        bool IsNamed(const char* a_name) const;
    };
}

// The first factory of the list. The merged unmapped/support/IEventCallbackFactory2fea70.h calls it gFactoryHead2fea70;
// its class has no parameter in slot 01.
extern REFREventCallbacks::IEventCallbackFactory* g_firstFactory31df420;  // external: 0x31df420
