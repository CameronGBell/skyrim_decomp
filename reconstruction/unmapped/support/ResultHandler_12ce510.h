// Source exposure: mixed (this project's unit for 0x12af820; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Entry_12ce510, Response_12ce510, Result_12ce510, NameList_12ce510, Requester_12ce510, ResultCallback_12ce510, ResultHandler_12ce510: GUESS(low) STANDIN
// unk00, Size, begin, Begin, End, a_other, unk448, Finish, FinishReading, state, error, unk24, names, AddName_12cdfa0, a_text, a_names, a_result, requester, entry, OnFinished: GUESS(low)
// text, end, requestId, HeldObject_133a5f0, held, result, bnet, HttpResponseInfo, info, Node_12ccb50, head, lookupArg, LogResponse_12b1ec0, LookupCode_12b4840, response, object, last, callback: from the included headers, labelled there
#pragma once

#include "FreeFunction_12cb050.h"
#include "FreeFunction_12ccb50.h"
#include "RequestPost_133a5f0.h"

#include <cstddef>
#include <cstdint>
#include <utility>

// One entry of a response.
struct Entry_12ce510
{
    std::uint64_t unk00[2];    // 00
    char          text[0x60];  // 10
};
static_assert(sizeof(Entry_12ce510) == 0x70, "the distance between two entries");

// A response: a list of entries. A partial view.
struct Response_12ce510
{
    std::size_t            Size() const { return static_cast<std::size_t>(end - begin); }
    const Entry_12ce510*   Begin() const { return begin; }
    // The list is walked by its size, as a range of a pointer and a count.
    const Entry_12ce510*   End() const { return begin + Size(); }

    Entry_12ce510* begin;  // 00
    Entry_12ce510* end;    // 08
};

// The merged view of this class is Obj12cd910, which has the move constructor; this one shows that it owns the response.
class Result_12ce510
{
public:
    // noexcept: the state table of the compared function does not cover this call.
    Result_12ce510(Result_12ce510&& a_other) noexcept;  // callee at 0x12cd910

    std::uint64_t          requestId;  // 000
    HeldObject_133a5f0     held;       // 008
    std::uint64_t          result;     // 018; guess: zero when the request succeeded
    bnet::HttpResponseInfo info;       // 020
    std::uint64_t          unk448;     // 448
};
static_assert(sizeof(Result_12ce510) == 0x450, "Result_12ce510 size");

// guess: a list of names. The merged Context_12ccb50 has the two members, and the nodes.
struct NameList_12ce510
{
    Node_12ccb50* head;       // 00
    void*         lookupArg;  // 08
};

// The object that waits for the response. A partial view. The merged Obj12ccc80, Owner12cc2c0, State_12ccf90 and Context_12ccb50
// are views of it as well; none of them has the state, the error and both members of the list.
class Requester_12ce510
{
public:
    void Finish();  // callee at 0x12ccb50

    // Notes that nothing is left to read, and finishes; the merged Obj12ccc80::Function12ccc80 does the same.
    void FinishReading()
    {
        state = -1;
        Finish();
    }

    std::uint64_t    unk00[3];  // 00
    std::int64_t     state;     // 18
    std::uint32_t    error;     // 20
    std::uint32_t    unk24;     // 24
    NameList_12ce510 names;     // 28
};

void AddName_12cdfa0(const char* a_text, NameList_12ce510& a_names);  // callee at 0x12cdfa0; the merged Owner12cc2c0.h declares it as Function12cdfa0

// guess: a small function object that passes a result on to the object that asked for it.
struct ResultCallback_12ce510
{
    // Takes over the result, so that it is released as soon as the object is done with it.
    void operator()(Result_12ce510 a_result) const
    {
        LogResponse_12b1ec0(a_result.requestId, a_result.result, &a_result.info);
        requester->error = LookupCode_12b4840(reinterpret_cast<const void*>(a_result.result));
        if (a_result.result == 0) {
            const Response_12ce510* const response = static_cast<const Response_12ce510*>(a_result.held.object);
            for (const Entry_12ce510 *entry = response->Begin(), *last = response->End(); entry != last; ++entry) {
                AddName_12cdfa0(entry->text, requester->names);
            }
        }
        requester->FinishReading();
    }

    Requester_12ce510* requester;  // 00
};

// Holds the function object for the request.
class ResultHandler_12ce510
{
public:
    virtual ~ResultHandler_12ce510();  // 00
    virtual void OnFinished(Result_12ce510&& a_result);  // 01, compared: 0x12ce510

    ResultCallback_12ce510 callback;  // 08
};
