// Source exposure: mixed (pinned image listing, RTTI and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f42a0: STANDIN EXE_RTTI; partial BNETRequester
// BSPlatform::BNetResult, BSPlatform::BSBethesdaPlatform: EXE_RTTI; via BNETRequester_5f42a0.h and its includes.
// Fn1598ef0, flag11F, pending, PendingRequests, Function5f6f50, kNoRequest, g_platform31e0138: declared in the included request headers.
// Function5f72e0, Function5f9ea0, AnswerCallback: declared in the included request headers.
// std::_Ref_count_base, _Incref, _Decref: the pinned toolchain <memory> declarations.
// Obj5f6070, Context, data, owner, Get, source: GUESS(low) STANDIN
// Function1257a40, Function5f74e0, Function5f6070, kind, name, text: GUESS(low) STANDIN
// resource, context, flags, handle: GUESS(low) STANDIN
#pragma once

#include <memory>
#include "BNETRequester_5f42a0.h"

// A request carries data and a shared ownership block.
struct Obj5f6070 : BNETRequester_5f42a0
{
    struct Context
    {
        void* data;
        std::_Ref_count_base* owner;

        // The platform borrows the payload for the duration of the request.
        void* Get() const { return data; }

        // Retain the resource before publishing the two pointers.
        Context(const Context& source)
        {
            if (source.owner) {
                source.owner->_Incref();
            }
            data = source.data;
            owner = source.owner;
        }

        // Relinquish this copy of the request.
        ~Context()
        {
            if (owner) {
                owner->_Decref();
            }
        }
    };

    static std::uint64_t Function1257a40(BSPlatform::BSBethesdaPlatform*, const char*, void*, std::uint64_t, AnswerCallback);
    static void Function5f74e0(PendingRequests*, std::uint64_t, Context);  // 0x5f74e0
    std::uint64_t Function5f6070(unsigned kind, const char* name, const char* text, const char* resource, Context context, unsigned flags);
};
