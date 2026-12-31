// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectInterface_941f20, GFxValue_941f20, Widget_941f20, Menu_941f20, g_memberName_941f20, Function941f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_941f20;

extern const char g_memberName_941f20[];

struct ObjectInterface_941f20 {
    void Release_cf6890(GFxValue_941f20* val, void* data);
    bool SetMember_cf8350(void* data, const char* name, const GFxValue_941f20* val, bool isDisplayObject);

    std::uint64_t unk00;
};

struct GFxValue_941f20 {
    explicit GFxValue_941f20(bool v)
        : iface00(nullptr), type08(2u)
    {
        val10.boolVal = v;
    }

    static bool IsManagedValue(std::uint32_t type)
    {
        return (type & 0x40u) != 0u;
    }

    ~GFxValue_941f20()
    {
        if (IsManagedValue(type08)) {
            iface00->Release_cf6890(this, val10.objVal);
        }
    }

    bool SetMember(const char* name, const GFxValue_941f20& val)
    {
        return iface00->SetMember_cf8350(val10.objVal, name, &val, (type08 & 0x8Fu) == 8u);
    }

    ObjectInterface_941f20* iface00;
    std::uint32_t type08;
    union {
        bool boolVal;
        void* objVal;
    } val10;
};
static_assert(sizeof(GFxValue_941f20) == 0x18, "GFxValue_941f20 size");
static_assert(offsetof(GFxValue_941f20, type08) == 0x08, "type08 offset");
static_assert(offsetof(GFxValue_941f20, val10) == 0x10, "val10 offset");

struct Widget_941f20 {
    std::uint8_t unk00[0x18];
    GFxValue_941f20 val18;
};
static_assert(offsetof(Widget_941f20, val18) == 0x18, "val18 offset");

struct Menu_941f20 {
    std::uint8_t unk00[0xB0];
    Widget_941f20* widgetB0;
    Widget_941f20* widgetB8;
    Widget_941f20* widgetC0;
    Widget_941f20* slotsC8[0x20];
    Widget_941f20* widget1C8;
};
static_assert(offsetof(Menu_941f20, widgetB0) == 0xB0, "widgetB0 offset");
static_assert(offsetof(Menu_941f20, slotsC8) == 0xC8, "slotsC8 offset");
static_assert(offsetof(Menu_941f20, widget1C8) == 0x1C8, "widget1C8 offset");

void Function941f20(Menu_941f20* self);  // compared: 0x941f20
