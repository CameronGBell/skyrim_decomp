// Source exposure: mixed (community declarations, partly through the included merged headers; executable RTTI; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu_994510: STANDIN SYMBOLS(tesv-2013-map); LocalMapMenu in the image, whose merged declaration has neither of the two functions reached here
// LocalMapMenu_994510::Accept, LocalMapMenu_994510::SetLocalMapExtents: SYMBOLS(tesv-2013-map)
// CallbackProcessor, Process, CallbackFn, FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MethodName: STANDIN GUESS(low); the script string with the constructor and destructor that the merged GString does not declare
// kHeapTypeBits, Text_1985bc0, processor, text: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../skyrim/controls/InputHandler_994bd0.h"
#include "../../thirdparty/scaleform/GString.h"

// A script method name: a Scaleform string made from plain text.
class MethodName : public GString
{
public:
    MethodName(const char* text);  // callee at 0xcfc860

    ~MethodName()
    {
        // The low two bits of the descriptor pointer carry the heap kind.
        const std::uintptr_t kHeapTypeBits = 0x3;
        DataDesc* desc = reinterpret_cast<DataDesc*>(reinterpret_cast<std::uintptr_t>(pData) & ~kHeapTypeBits);
        // Descriptors are shared between threads, so the count drops atomically.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&desc->refCount), -1) == 1) {
            g_globalHeap->Free(desc);
        }
    }
};

class FxDelegateArgs;

// Takes the script methods of a menu one by one. The merged IMenu.h and ConsoleNativeUIMenu_90f5d0.h name this class
// in the menus' Accept without defining it; the community headers nest it in FxDelegateHandler.
class CallbackProcessor
{
public:
    using CallbackFn = void(const FxDelegateArgs& args);

    virtual ~CallbackProcessor();                                                // 00
    virtual void Process(const MethodName& methodName, CallbackFn* method) = 0;  // 01
};

extern const char Text_1985bc0[];  // 0x1985bc0

// Not a delegate handler itself: the map menu forwards its registration here.
// The merged LocalMapMenu declares only its camera; this adds the two functions reached here.
class LocalMapMenu_994510 : public LocalMapMenu
{
public:
    void Accept(CallbackProcessor* processor);  // compared: 0x994510

    static void SetLocalMapExtents(const FxDelegateArgs& args);  // at 0x994580
};
