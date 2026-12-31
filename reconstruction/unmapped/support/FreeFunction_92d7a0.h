// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_92d7a0, Entry_92d7a0, Array_92d7a0, ObjectInterface_92d7a0, GFxValue_92d7a0, Menu_92d7a0, g_memberA_92d7a0, g_memberB_92d7a0, Function92d7a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_92d7a0 {
    ~Item_92d7a0();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(Item_92d7a0) == 0x18, "Item_92d7a0 size");

struct Entry_92d7a0 {
    std::uint64_t unk00;
    Item_92d7a0* item08;
};
static_assert(sizeof(Entry_92d7a0) == 0x10, "Entry_92d7a0 size");
static_assert(offsetof(Entry_92d7a0, item08) == 0x08, "item08 offset");

struct Array_92d7a0 {
    void Deallocate_ce0ed0();

    Entry_92d7a0* begin()
    {
        return size10 == 0u ? nullptr : data00;
    }

    Entry_92d7a0* end()
    {
        return size10 == 0u ? nullptr : (data00 + size10);
    }

    void Clear()
    {
        if (data00 != nullptr) {
            Deallocate_ce0ed0();
            size10 = 0u;
        }
    }

    Entry_92d7a0* data00;
    std::uint64_t cap08;
    std::uint32_t size10;
};
static_assert(offsetof(Array_92d7a0, size10) == 0x10, "size10 offset");

struct GFxValue_92d7a0;

struct ObjectInterface_92d7a0 {
    bool GetMember_cf5a40(void* obj, const char* name, GFxValue_92d7a0* outVal, bool isDisplayObject);
    void ObjectRelease_cf6890(GFxValue_92d7a0* val, void* obj);
    bool RemoveElements_cf6f40(void* obj, std::uint32_t index, std::int32_t count);

    std::uint64_t unk00;
};

struct GFxValue_92d7a0 {
    GFxValue_92d7a0()
        : iface00(nullptr)
        , type08(0u)
    {}

    ~GFxValue_92d7a0()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
    }

    bool IsManagedValue() const
    {
        return (type08 & 0x40u) != 0u;
    }

    bool IsDisplayObject() const
    {
        return (type08 & 0x8Fu) == 8u;
    }

    bool IsArray() const
    {
        return (type08 & 0x8Fu) == 7u;
    }

    void ReleaseManagedValue()
    {
        iface00->ObjectRelease_cf6890(this, val10);
        iface00 = nullptr;
    }

    bool GetMember(const char* name, GFxValue_92d7a0* outVal) const
    {
        return iface00->GetMember_cf5a40(val10, name, outVal, IsDisplayObject());
    }

    bool ClearElements()
    {
        return iface00->RemoveElements_cf6f40(val10, 0u, -1);
    }

    ObjectInterface_92d7a0* iface00;
    std::uint32_t type08;
    void* val10;
};
static_assert(sizeof(GFxValue_92d7a0) == 0x18, "GFxValue_92d7a0 size");
static_assert(offsetof(GFxValue_92d7a0, type08) == 0x08, "type08 offset");
static_assert(offsetof(GFxValue_92d7a0, val10) == 0x10, "val10 offset");

struct Menu_92d7a0 {
    std::uint8_t unk00[0x40];
    GFxValue_92d7a0 root40;
    Array_92d7a0 entries58;
};
static_assert(offsetof(Menu_92d7a0, root40) == 0x40, "root40 offset");
static_assert(offsetof(Menu_92d7a0, entries58) == 0x58, "entries58 offset");

extern const char g_memberA_92d7a0[];
extern const char g_memberB_92d7a0[];

void Function92d7a0(Menu_92d7a0* self);  // compared: 0x92d7a0
