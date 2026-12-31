// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamLoadGame::buffer, a_request, a_object, a_buffer, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer;

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    long refCount;  // 08
};
static_assert(offsetof(BSPathingRequest, refCount) == 0x8, "BSPathingRequest::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs.ptr;
        T* const old = ptr;
        if (next != old) {
            if (next) {
                // the count is shared across threads
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            Release(old);
        }
        return *this;
    }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// Reads pathing objects back from a stream of bytes. Only the slot the function calls is named.
class PathingStreamRead
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void ReadRequest(BSTSmartPointer<BSPathingRequest>& a_request);  // 0D
};

// The same reader on top of a load buffer.
class PathingStreamLoadGame : public PathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x7abae0, declared only
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00, declared only

    PathingStreamRead& Stream() { return *this; }

    BGSLoadFormBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");
