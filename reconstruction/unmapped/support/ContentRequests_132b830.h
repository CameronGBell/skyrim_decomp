// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of unmapped/support/BSUserContent.h and bscore/BSTArray.h, labelled there).
// Code origin: adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSUserContent, BSUserContentCollection, BNetResult, BSPlatform: from unmapped/support/BSUserContent.h, labelled there
// BSTArray, data, size, Free: from bscore/BSTArray.h, labelled there
// kSuccess_132b830, ContentRequests_132b830, Request_132b830, Request_132bbd0, Request_132df90, Send_132b830, Send_132bbd0, Send_132df90, Unk00, Unk01, Unk02, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C: GUESS(low) STANDIN; the class is not identified
// ContentService_132b830, Request_132b830Handle, CopyContent_12c1b50, EmptyContent_132b830, Check, Wait, a_list, a_source, a_destination, service, a_out, a_cb, a_status, a_response, result: GUESS(low) STANDIN
// cur, count: GUESS(low)
// Adapted bodies: the compared bodies are adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230).
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSUserContent.h"
#include "../../bscore/BSTArray.h"

using BSPlatform::BSUserContent;
using BSPlatform::BSUserContentCollection;

using BSPlatform::BNetResult;
// The status the service reports for a successful answer. guess: the enumeration names it success.
constexpr BNetResult kSuccess_132b830 = static_cast<BNetResult>(0);

// Copies a whole list of content over another.
template <class T>
void CopyContent_12c1b50(const BSTArray<T>& a_source, BSTArray<T>* a_destination);  // callee at 0x12c1b50, declared only

// Destroys every item of a list and gives its storage back.
template <class T>
inline void EmptyContent_132b830(BSTArray<T>* a_list)
{
    if (a_list->data) {
        if (a_list->size != 0) {
            T* cur = static_cast<T*>(a_list->data);
            std::uint64_t count = a_list->size;
            do {
                cur->~T();
                ++cur;
            } while (--count != 0);
        }
        a_list->Free();
        a_list->size = 0;
    }
}

struct ContentService_132b830
{
    bool Check();  // callee at 0x1252f90, declared only
};

struct Request_132b830Handle
{
    void Wait();  // callee at 0x12b2be0, declared only
};

class ContentRequests_132b830
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual Request_132b830Handle* Send_132b830(std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContent>&)> a_cb);  // 03
    virtual Request_132b830Handle* Send_132bbd0(std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContent>&)> a_cb);  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual Request_132b830Handle* Send_132df90(std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContentCollection>&)> a_cb);  // 0D

    std::int32_t Request_132b830(BSTArray<BSUserContent>* a_out);            // compared: 0x132b830
    std::int32_t Request_132bbd0(BSTArray<BSUserContent>* a_out);            // compared: 0x132bbd0
    std::int32_t Request_132df90(BSTArray<BSUserContentCollection>* a_out);  // compared: 0x132df90

    ContentService_132b830* service;  // 08
};
static_assert(offsetof(ContentRequests_132b830, service) == 0x08, "service offset");
