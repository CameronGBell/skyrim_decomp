// Source exposure: mixed (pinned listing, RTTI and community declarations through BSResourceNiBinaryStream.h and hkReferencedObjectInlineView.h, Fallout 4 sibling similarity reported after drafting).
// Code origin: stream reference release adapted from bssystem/BSResourceNiBinaryStream.cpp, remainder from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbHkxDB::DBData, BShkbHkxDB::StreamAdaptor, hkStreamReader, hkBufferedStreamReader: EXE_RTTI STANDIN; loader base omitted
// StreamRef, stream, resource, current, old, position, LoadStream, Load, object, a_stream, a_resource, observed, previous, next: GUESS(low); ownership follows bssystem/BSResourceNiBinaryStream.cpp
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk10, Unk11, Unk12: GUESS(low); earlier loader slots
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414a0000_a_o2.cpp:452 resembles StreamAdaptor::~StreamAdaptor (CC0-1.0, comparison only, nothing adapted from it).
#pragma once

#include <intrin.h>
#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "../../bssystem/BSResourceNiBinaryStream.h"

struct StreamRef
{
    // Retain the stream while preserving the low flag bits.
    explicit StreamRef(BSResource::Stream* a_resource) : resource(a_resource)
    {
        if (auto* current = resource) {
            long observed = current->refCount;
            long previous;
            do {
                previous = observed;
                // Preserve concurrent changes to the packed count and flags.
                observed = _InterlockedCompareExchange(&current->refCount, previous + 0x1000, previous);
            } while (observed != previous);
        }
    }

    // Release the stream when its last owner goes away.
    ~StreamRef()
    {
        if (auto* current = resource) {
            long observed = current->refCount;
            long previous;
            long next;
            do {
                previous = observed;
                next = previous - 0x1000;
                // Preserve concurrent changes to the packed count and flags.
                observed = _InterlockedCompareExchange(&current->refCount, next, previous);
            } while (observed != previous);
            if ((next & ~0xfffL) == 0) {
                delete current;
            }
        }
    }

    BSResource::Stream* resource;
};

class hkStreamReader : public hkReferencedObjectInlineView
{
public:
    ~hkStreamReader() override = default;
};

class hkBufferedStreamReader : public hkStreamReader
{
public:
    hkBufferedStreamReader(hkStreamReader*, int);  // callee at 0xaac330
    ~hkBufferedStreamReader() override;  // callee at 0xaac380
    hkStreamReader* source;
    std::uint8_t unk18[0x20];
};

class BShkbHkxDB
{
public:
    class StreamAdaptor : public hkStreamReader
    {
    public:
        // Open the underlying stream in the mode expected by the reader.
        explicit StreamAdaptor(const StreamRef& a_stream) : stream(a_stream.resource), position(0)
        {
            auto* resource = stream.resource;
            long old;
            do {
                old = resource->refCount;
                // Mark the stream open while retaining all concurrent flag updates.
            } while (_InterlockedCompareExchange(&resource->refCount, old | 14L, old) != old);
            resource->Unk_01();
        }

        // Clear the temporary flags before closing the resource.
        ~StreamAdaptor() override
        {
            auto* resource = stream.resource;
            long old;
            do {
                old = resource->refCount;
                // Preserve concurrent reference changes while clearing the stream flags.
            } while (_InterlockedCompareExchange(&resource->refCount, old & ~14L, old) != old);
            resource->Close();
        }

        StreamRef stream;
        std::uint64_t position;
    };

    class DBData
    {
    public:
        virtual void Unk00();
        virtual void Unk01();
        virtual void Unk02();
        virtual void Unk03();
        virtual void Unk04();
        virtual void Unk05();
        virtual void Unk06();
        virtual void Unk07();
        virtual void Unk08();

        virtual void* Load(hkStreamReader&);
        virtual void Unk10();
        virtual void Unk11();
        virtual void Unk12();
        virtual void LoadStream(const StreamRef&);

        std::uint8_t unk08[0x18];
        void* object;
    };
};
