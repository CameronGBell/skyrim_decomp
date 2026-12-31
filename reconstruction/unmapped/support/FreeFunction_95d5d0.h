// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectInterface_95d5d0, GFxValue_95d5d0, g_valA_95d5d0, g_valB_95d5d0, g_memberName_95d5d0, Function95d5d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_95d5d0;

struct ObjectInterface_95d5d0 {
    void ObjectAddRef_cf6830(GFxValue_95d5d0* val, void* obj);
    void ObjectRelease_cf6890(GFxValue_95d5d0* val, void* obj);
    bool SetMember_cf8350(void* obj, const char* name, const GFxValue_95d5d0& value, bool isDisplayObject);

    std::uint64_t unk00;
};

struct GFxValue_95d5d0 {
    explicit GFxValue_95d5d0(bool value)
        : iface00(nullptr)
        , type08(2u)
    {
        val10.boolVal = value;
    }

    ~GFxValue_95d5d0()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
    }

    GFxValue_95d5d0& operator=(const GFxValue_95d5d0& rhs)
    {
        if (this != &rhs) {
            if (IsManagedValue()) {
                ReleaseManagedValue();
            }
            type08 = rhs.type08;
            val10.objVal = rhs.val10.objVal;
            if (rhs.IsManagedValue()) {
                iface00 = rhs.iface00;
                iface00->ObjectAddRef_cf6830(this, val10.objVal);
            }
        }
        return *this;
    }

    bool IsManagedValue() const
    {
        return (type08 & 0x40u) != 0u;
    }

    bool IsDisplayObject() const
    {
        return (type08 & 0x8Fu) == 8u;
    }

    void ReleaseManagedValue()
    {
        iface00->ObjectRelease_cf6890(this, val10.objVal);
        iface00 = nullptr;
    }

    bool SetMember(const char* name, const GFxValue_95d5d0& value)
    {
        return iface00->SetMember_cf8350(val10.objVal, name, value, IsDisplayObject());
    }

    ObjectInterface_95d5d0* iface00;
    std::uint32_t type08;
    union {
        void* objVal;
        bool boolVal;
    } val10;
};
static_assert(sizeof(GFxValue_95d5d0) == 0x18, "GFxValue_95d5d0 size");
static_assert(offsetof(GFxValue_95d5d0, type08) == 0x08, "type08 offset");
static_assert(offsetof(GFxValue_95d5d0, val10) == 0x10, "val10 offset");

extern GFxValue_95d5d0 g_valA_95d5d0;
extern GFxValue_95d5d0 g_valB_95d5d0;
extern const char g_memberName_95d5d0[];

void Function95d5d0(const GFxValue_95d5d0* valA, const GFxValue_95d5d0* valB);  // compared: 0x95d5d0
