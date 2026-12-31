// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequest8da930, PathingRequest8da930, RequestPtr8da930, LoadRequest, values: GUESS(low) STANDIN
// BSPathingStreamRead, PathingStreamLoadGame: EXE_RTTI STANDIN; from skyrim/ai/combat/CombatPathT.h
// Read, LoadGame: GUESS(low); from skyrim/ai/combat/CombatPathT.h
// BGSLoadGameBuffer, LoadVariable, LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"

class BGSLoadGameBuffer
{
public:
    std::uint32_t LoadVariable();  // callee at 0x637e10; reads a number of variable length
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
};

// A path that is asked for.
class PathingRequest8da930
{
public:
    virtual ~PathingRequest8da930();  // 00

    long refCount;  // 08
};

// Shares a request with its other owners.
class RequestPtr8da930
{
public:
    RequestPtr8da930() : request(nullptr) {}
    explicit RequestPtr8da930(PathingRequest8da930* a_request) : request(a_request) { AddCount(request); }
    ~RequestPtr8da930() { DropCount(request); }

    RequestPtr8da930& operator=(const RequestPtr8da930& a_other)
    {
        PathingRequest8da930* const old = request;
        if (a_other.request != old) {
            AddCount(a_other.request);
            request = a_other.request;
            DropCount(old);
        }
        return *this;
    }

    PathingRequest8da930* request;  // 00

private:
    static void AddCount(PathingRequest8da930* a_request)
    {
        if (a_request) {
            _InterlockedIncrement(&a_request->refCount);  // several threads count the owners
        }
    }
    static void DropCount(PathingRequest8da930* a_request)
    {
        // several threads count the owners; the last one deletes the request
        if (a_request && _InterlockedDecrement(&a_request->refCount) == 0) {
            delete a_request;
        }
    }
};

// Reads pathing objects.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                           // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Slot04();                           // 04
    virtual void Slot05();                           // 05
    virtual void Slot06();                           // 06
    virtual void Slot07();                           // 07
    virtual void Slot08();                           // 08
    virtual void Slot09();                           // 09
    virtual void Slot0A();                           // 0A
    virtual void Slot0B();                           // 0B
    virtual void Slot0C();                           // 0C
    virtual void Read(RequestPtr8da930& a_request);  // 0D
};

// Reads pathing objects from a save game.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00

    BGSLoadGameBuffer* buffer;  // 08
};

// The request half of a combat path, with a list of numbers.
class CombatPathRequest8da930
{
public:
    // Loads the request and the numbers.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8da930

    // Reads the request and takes it over.
    void LoadRequest(BSPathingStreamRead& a_stream)
    {
        RequestPtr8da930 read;
        a_stream.Read(read);
        const RequestPtr8da930 loaded(read.request);
        pathingRequest = loaded;
    }

    RequestPtr8da930                               pathingRequest;  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> values;          // 08
};
static_assert(offsetof(CombatPathRequest8da930, values) == 0x08, "CombatPathRequest8da930::values offset");
