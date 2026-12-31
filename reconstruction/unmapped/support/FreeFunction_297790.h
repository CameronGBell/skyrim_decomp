// Source exposure: mixed (community declarations and sibling names through BSPointerHandleLookup.h; merged table walk; pinned image listing; public Fallout 4 resemblance reported after drafting).
// Code origin: Whocares66-Dev (#6332) adapted the table walk from skyrim_shared/world/ReferenceEntries_2dba60.h and reconstructed the visitor from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (origin check only, file not opened and nothing adapted from it for this note, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function297790, ForEachResult_297790, Point3_297790, FormBase_297790, Ref_297790, Entry_297790, HandleTable_297790, Visitor_297790, RefPtr_297790: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// kStop, kContinue, x, y, z, SqrLength, unk08, unk10, unk18, unk30, position, key00, handle04, next08, Iterator, cur, end, unk00, capacity04, entries20, FirstOccupied, Begin, End, origin00, radius08, callback10, userData18, Visit, a_table, a_visitor, a_cur, a_end, a_start, a_rhs, a_handle, a_x, a_y, a_z, found, first, start, last, result, ref, r, it: GUESS(low)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

enum class ForEachResult_297790 : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

struct Point3_297790
{
    // Constructs a 3D point from coordinates.
    Point3_297790(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }

    // Returns the component-wise difference between two points.
    Point3_297790 operator-(const Point3_297790& a_rhs) const
    {
        return Point3_297790(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    // Returns the squared Euclidean length of this vector.
    float SqrLength() const
    {
        return x * x + y * y + z * z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_297790) == 0x0C, "Point3_297790 size");

class FormBase_297790
{
public:
    virtual ~FormBase_297790();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FormBase_297790) == 0x20, "FormBase_297790 size");

class Ref_297790 : public FormBase_297790, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x24];  // 30
    Point3_297790 position;     // 54
};
static_assert(offsetof(Ref_297790, position) == 0x54, "Ref_297790::position offset");

using RefPtr_297790 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_297790>>;

struct Entry_297790
{
    std::uint32_t               key00;     // 00
    BSPointerHandle<Ref_297790> handle04;  // 04
    Entry_297790*               next08;    // 08
};
static_assert(offsetof(Entry_297790, handle04) == 0x04, "Entry_297790::handle04 offset");
static_assert(offsetof(Entry_297790, next08) == 0x08, "Entry_297790::next08 offset");
static_assert(sizeof(Entry_297790) == 0x10, "Entry_297790 size");

struct HandleTable_297790
{
    struct Iterator
    {
        // Constructs an empty table iterator.
        Iterator() :
            cur(nullptr),
            end(nullptr)
        {
        }

        // Constructs an iterator over a slot range.
        Iterator(Entry_297790* a_cur, const Entry_297790* a_end) :
            cur(a_cur),
            end(a_end)
        {
        }

        // Advances to the next occupied slot in the table.
        const Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && !cur->next08);
            return *this;
        }

        // Compares iterator positions for inequality.
        bool operator!=(const Iterator& a_rhs) const
        {
            return cur != a_rhs.cur;
        }

        Entry_297790*       cur;  // 00
        const Entry_297790* end;  // 08
    };

    // Finds the first occupied entry in [a_start, a_end).
    static Entry_297790* FirstOccupied(Entry_297790* a_start, const Entry_297790* a_end)
    {
        bool          found = false;
        Entry_297790* cur = a_start;
        while (!found && cur < a_end) {
            if (cur->next08) {
                found = true;
            } else {
                ++cur;
            }
        }
        return cur;
    }

    // Returns an iterator to the first occupied entry.
    Iterator Begin() const
    {
        Iterator      first;
        Entry_297790* start = entries20;
        if (start) {
            const Entry_297790* last = start + capacity04;
            first = Iterator(FirstOccupied(start, last), last);
        }
        return first;
    }

    // Returns a past-the-end iterator for the table.
    Iterator End() const
    {
        if (Entry_297790* start = entries20) {
            Entry_297790* last = start + capacity04;
            return Iterator(last, last);
        }
        return Iterator();
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    Entry_297790* entries20;   // 20
};
static_assert(offsetof(HandleTable_297790, capacity04) == 0x04, "HandleTable_297790::capacity04 offset");
static_assert(offsetof(HandleTable_297790, entries20) == 0x20, "HandleTable_297790::entries20 offset");

struct Visitor_297790
{
    // Resolves a handle, tests radius against origin, and invokes callback when in range.
    ForEachResult_297790 Visit(BSPointerHandle<Ref_297790> a_handle) const
    {
        ForEachResult_297790 result = ForEachResult_297790::kContinue;
        RefPtr_297790        ref(a_handle);
        if (ref) {
            const float r = radius08;
            if (r == FLT_MAX || (ref->position - *origin00).SqrLength() < r * r) {
                if (!callback10 || callback10(ref.get(), userData18)) {
                    result = ForEachResult_297790::kStop;
                }
            }
        }
        return result;
    }

    const Point3_297790* origin00;                // 00
    float                radius08;                // 08
    bool (*callback10)(Ref_297790*, void*);       // 10
    void*                userData18;              // 18
};
static_assert(offsetof(Visitor_297790, radius08) == 0x08, "Visitor_297790::radius08 offset");
static_assert(offsetof(Visitor_297790, callback10) == 0x10, "Visitor_297790::callback10 offset");
static_assert(offsetof(Visitor_297790, userData18) == 0x18, "Visitor_297790::userData18 offset");

ForEachResult_297790 Function297790(const HandleTable_297790* a_table, const Visitor_297790* a_visitor);  // compared: 0x297790
