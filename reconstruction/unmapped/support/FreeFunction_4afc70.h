// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_4afc70, NiRTTI_4afc70, NiObject_4afc70, Emitter_4afc70, ModifierLink_4afc70, Node_4afc70, ParticleSystem_4afc70, PtrArray_4afc70, g_particleSystemRtti331f120, g_emitterRtti331f140, DynamicCast_4afc70, Function4afc70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Owner_4afc70;
class Node_4afc70;

struct NiRTTI_4afc70
{
    const char*          name;
    const NiRTTI_4afc70* base;
};

extern const NiRTTI_4afc70 g_particleSystemRtti331f120;
extern const NiRTTI_4afc70 g_emitterRtti331f140;

class NiObject_4afc70
{
public:
    virtual ~NiObject_4afc70();                       // 00
    virtual void                 Slot01();            // 01
    virtual const NiRTTI_4afc70* GetRTTI() const;     // 02
    virtual Node_4afc70*         AsNode();            // 03

    bool IsKindOf(const NiRTTI_4afc70* a_rtti) const
    {
        for (const NiRTTI_4afc70* rtti = GetRTTI(); rtti; rtti = rtti->base) {
            if (rtti == a_rtti) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(NiObject_4afc70) == 0x10, "NiObject_4afc70 size");

template <class T>
inline T* DynamicCast_4afc70(NiObject_4afc70* a_obj, const NiRTTI_4afc70* a_rtti)
{
    return a_obj->IsKindOf(a_rtti) ? static_cast<T*>(a_obj) : nullptr;
}

class Emitter_4afc70 : public NiObject_4afc70
{
public:
    std::uint8_t unk10[0x20];  // 10
    void*        target30;     // 30
};
static_assert(offsetof(Emitter_4afc70, target30) == 0x30, "target30 offset");

struct ModifierLink_4afc70
{
    ModifierLink_4afc70* next;      // 00
    ModifierLink_4afc70* prev;      // 08
    NiObject_4afc70*     modifier;  // 10
};

class Node_4afc70 : public NiObject_4afc70
{
public:
    std::uint8_t      unk10[0x108];   // 10
    NiObject_4afc70** children118;    // 118
    std::uint16_t     capacity120;    // 120
    std::uint16_t     childCount122;  // 122
};
static_assert(offsetof(Node_4afc70, children118) == 0x118, "children118 offset");
static_assert(offsetof(Node_4afc70, childCount122) == 0x122, "childCount122 offset");

class ParticleSystem_4afc70 : public NiObject_4afc70
{
public:
    NiObject_4afc70* GetModifierAt(std::uint32_t a_index) const
    {
        if (a_index < modifierCount178) {
            std::uint32_t position = 0;
            for (ModifierLink_4afc70* link = modifierHead168; link;) {
                NiObject_4afc70* const* slot = &link->modifier;
                link = link->next;
                if (position++ == a_index) {
                    return *slot;
                }
            }
        }
        return nullptr;
    }

    std::uint8_t         unk10[0x158];      // 10
    ModifierLink_4afc70* modifierHead168;   // 168
    ModifierLink_4afc70* modifierTail170;   // 170
    std::uint32_t        modifierCount178;  // 178
};
static_assert(offsetof(ParticleSystem_4afc70, modifierHead168) == 0x168, "modifierHead168 offset");
static_assert(offsetof(ParticleSystem_4afc70, modifierCount178) == 0x178, "modifierCount178 offset");

struct PtrArray_4afc70
{
    void* GetAt(std::uint32_t a_index) const
    {
        return data08[a_index];
    }

    void SetAt(std::uint32_t a_index, void* a_elem)
    {
        if (a_index >= size12) {
            size12 = static_cast<std::uint16_t>(a_index + 1);
            if (a_elem) {
                ++effectiveSize14;
            }
        } else {
            if (a_elem) {
                if (!data08[a_index]) {
                    ++effectiveSize14;
                }
            } else {
                if (data08[a_index]) {
                    --effectiveSize14;
                }
            }
        }
        data08[a_index] = a_elem;
    }

    std::uint8_t  unk00[0x08];      // 00
    void**        data08;           // 08
    std::uint16_t capacity10;       // 10
    std::uint16_t size12;           // 12
    std::uint16_t effectiveSize14;  // 14
};
static_assert(offsetof(PtrArray_4afc70, data08) == 0x08, "data08 offset");
static_assert(offsetof(PtrArray_4afc70, size12) == 0x12, "size12 offset");
static_assert(offsetof(PtrArray_4afc70, effectiveSize14) == 0x14, "effectiveSize14 offset");

void Function4afc70(
    Owner_4afc70*    a_self,
    NiObject_4afc70* a_obj,
    PtrArray_4afc70* a_outArray,
    std::uint32_t*   a_count);  // compared: 0x4afc70
