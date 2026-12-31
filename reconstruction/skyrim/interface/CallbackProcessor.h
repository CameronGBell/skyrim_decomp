// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GArrayDataBase_e5f480.h, more of them, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_methodName, a_method, capacity, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); of FxDelegateHandler::CallbackFn there
// MethodName, MethodName::descriptor, MethodName::kHeapTypeBits, MethodName::DataDesc: GUESS(low) STANDIN; Scaleform's string by its layout; GString in bsscaleform/FreeFunction_1178880.h has that layout too and no constructor from a text
// MethodName::DataDesc::Release, SharedCount, SharedCount::count, a_count, a_text, Callback: GUESS(low)
// Adapted bodies: none; CommonLibSSE-NG declares Release of the string without a body, the body here is original.
#pragma once

#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A count that threads share: it changes in one atomic step.
class SharedCount
{
public:
    explicit SharedCount(long a_count) : count(a_count) {}

    // Takes one off and returns the count as it was before.
    SharedCount operator--(int) { return SharedCount(_InterlockedExchangeAdd(&count, -1)); }

    bool operator==(long a_count) const { return count == a_count; }

private:
    long count;  // 00
};

// A shared Scaleform string.
class MethodName
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;

    struct DataDesc
    {
        // The last string to let go frees the descriptor.
        void Release()
        {
            if (refCount-- == 1) {
                GMemory::pGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;  // 00
        SharedCount refCount;  // 08
    };

    MethodName(const char* a_text);  // callee at 0xcfc860
    ~MethodName() { reinterpret_cast<DataDesc*>(descriptor & ~kHeapTypeBits)->Release(); }

    std::uintptr_t descriptor;  // 00
};

class FxDelegateArgs;

// Collects the functions a menu's movie may call, each under the name the movie uses.
class CallbackProcessor
{
public:
    using Callback = void (*)(const FxDelegateArgs& a_params);

    virtual ~CallbackProcessor();                                                 // 00
    virtual void Process(const MethodName& a_methodName, Callback a_method) = 0;  // 01
};
