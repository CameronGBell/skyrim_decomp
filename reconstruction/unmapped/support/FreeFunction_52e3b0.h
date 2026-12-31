// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_52e3b0, Prop_52e3b0, Node_52e3b0, Obj_52e3b0, Sub_52e3b0, Other_52e3b0, Entry_52e3b0, ListMgr_52e3b0, Notifier_52e3b0, g_rtti_52e3b0, g_listMgr_52e3b0, g_updateData_52e3b0, g_notifier_52e3b0, Function52e3b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_52e3b0 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_52e3b0) == 0x0C, "Vec3_52e3b0 size");

struct Prop_52e3b0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual const void* GetRTTI10() const;

    std::uint8_t unk08[0xA4];
    float valAC;
};
static_assert(offsetof(Prop_52e3b0, valAC) == 0xAC, "valAC offset");

struct Node_52e3b0 {
    std::uint8_t unk00[0xA8];
    float valA8;
    std::uint8_t unkAC[0x7C];
    Prop_52e3b0* prop128;
};
static_assert(offsetof(Node_52e3b0, valA8) == 0xA8, "valA8 offset");
static_assert(offsetof(Node_52e3b0, prop128) == 0x128, "prop128 offset");

struct Obj_52e3b0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual Node_52e3b0* GetNode38();

    void Update_ee0930(void* data);

    void SetPos(const Vec3_52e3b0& pos)
    {
        pos6C.x = pos.x;
        pos6C.y = pos.y;
        pos6C.z = pos.z;
    }

    std::uint8_t unk08[0x64];
    Vec3_52e3b0 pos6C;
};
static_assert(offsetof(Obj_52e3b0, pos6C) == 0x6C, "pos6C offset");

struct Sub_52e3b0 {
    std::uint8_t unk00[0x18];
    float val18;
    std::uint32_t unk1C;
    std::uint64_t unk20;
    Obj_52e3b0* obj28;
};
static_assert(offsetof(Sub_52e3b0, val18) == 0x18, "val18 offset");
static_assert(offsetof(Sub_52e3b0, obj28) == 0x28, "obj28 offset");

struct Other_52e3b0 {
    std::uint8_t unk00[0x20];
    float val20;
};
static_assert(offsetof(Other_52e3b0, val20) == 0x20, "val20 offset");

struct Entry_52e3b0 {
    std::uint8_t unk00[0x1C];
    float val1C;
    Node_52e3b0* node20;
    std::uint8_t unk28[0x18];
    Other_52e3b0* other40;
    Sub_52e3b0* sub48;
};
static_assert(offsetof(Entry_52e3b0, val1C) == 0x1C, "val1C offset");
static_assert(offsetof(Entry_52e3b0, node20) == 0x20, "node20 offset");
static_assert(offsetof(Entry_52e3b0, other40) == 0x40, "other40 offset");
static_assert(offsetof(Entry_52e3b0, sub48) == 0x48, "sub48 offset");

struct ListMgr_52e3b0 {
    Entry_52e3b0* FindEntry(Node_52e3b0* node)
    {
        for (std::uint32_t i = 0u; i < count30; ++i) {
            if (items20[i]->node20 == node) {
                return items20[i];
            }
        }
        return nullptr;
    }

    std::uint8_t unk00[0x20];
    Entry_52e3b0** items20;
    std::uint64_t unk28;
    std::uint32_t count30;
};
static_assert(offsetof(ListMgr_52e3b0, items20) == 0x20, "items20 offset");
static_assert(offsetof(ListMgr_52e3b0, count30) == 0x30, "count30 offset");

struct Notifier_52e3b0 {
    void Notify_150e780(Node_52e3b0* node, bool flag);

    std::uint64_t unk00;
};

extern const std::uint64_t g_rtti_52e3b0;
extern ListMgr_52e3b0* g_listMgr_52e3b0;
extern std::uint64_t g_updateData_52e3b0;
extern Notifier_52e3b0* g_notifier_52e3b0;

std::uint32_t Function52e3b0(Node_52e3b0* node);  // compared: 0x52e3b0
