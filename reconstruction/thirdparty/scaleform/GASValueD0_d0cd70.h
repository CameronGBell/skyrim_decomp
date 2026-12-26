// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValueD0, GASRefObjectD0, GASStringNodeD0, GASFnObjD0, GASHeapD0, GASValuePairD0, GASValueSlotD0, GASAppHolderD0, GASMovieD0, GASColorPairD0: GUESS(low)
// m_type, m_pad, m_obj, m_iface, m_flags, m_refCount, m_vftable, m_ctx, m_val1, m_val2, m_value, m_data, m_len, m_a, m_b, m_c, m_d, a_out, a_src, a_lhs, a_rhs, a_heap, a_ctx, a_ptr, a_flag, a_size, a_align: GUESS(low)
// g_globalHeap, g_fnVftable1a27c48, g_appConst20ccd30, CopyIfaceD0, ReleaseStringNodeD0, ReleaseObjD0, DestroyDataD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASHeapD0
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align = 0);  // vtable +0x50
    virtual void  Slot58();
    virtual void  Free(void* a_ptr);                                    // vtable +0x60
};

struct GASRefObjectD0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t m_refCount;   // 10

    void AddRef()
    {
        m_refCount = (m_refCount + 1) & 0x8FFFFFFFU;
    }
};

struct GASOwnedDataD0
{
    std::int32_t m_refCount;  // 00
};

struct GASValueSlotD0;

struct GASValueD0
{
    std::uint8_t    m_type;   // 00
    std::uint8_t    unk01[7]; // 01
    GASRefObjectD0* m_obj;    // 08
    GASRefObjectD0* m_iface;  // 10
    std::uint8_t    m_flags;  // 18

    GASValueSlotD0* CopyPair(GASValueSlotD0* a_out) const;                                                                // compared: 0xd0ea60
    GASValueD0*     MakeFn(const GASValueSlotD0* a_lhs, const GASValueSlotD0* a_rhs, GASHeapD0* a_heap, void* a_ctx);    // compared: 0xd0b9a0
    void        DropRefs();                                                                                        // compared: 0xd0cd70
};

struct GASValueSlotD0;
void CopyIfaceD0(GASValueSlotD0* a_dst, const GASRefObjectD0* a_iface, std::uint8_t a_flag);  // callee at 0xd17890

struct GASValueSlotD0
{
    GASRefObjectD0* m_obj;    // 00
    GASRefObjectD0* m_iface;  // 08
    std::uint8_t    m_flags;  // 10

    void InitFrom(const GASValueSlotD0& a_src)
    {
        m_flags = 0;
        m_obj = a_src.m_obj;
        if (m_obj) {
            m_obj->AddRef();
        }
        m_iface = nullptr;
        if (a_src.m_iface) {
            CopyIfaceD0(this, a_src.m_iface, a_src.m_flags & 1);
        }
    }
};

struct GASFnObjD0
{
    const void*    m_vftable;   // 00
    void*          m_ctx;       // 08
    std::uint32_t  m_refCount;  // 10
    std::uint32_t  unk14;       // 14
    std::uint8_t   unk18[8];    // 18
    GASValueSlotD0 m_val1;      // 20
    GASValueSlotD0 m_val2;      // 38
};

extern GASHeapD0*  g_globalHeap;        // rva: 0x3275ae0
extern const void* g_fnVftable1a27c48;  // rva: 0x1a27c48

void CopyIfaceD0(GASValueSlotD0* a_dst, const GASRefObjectD0* a_iface, std::uint8_t a_flag);  // callee at 0xd17890
void ReleaseStringNodeD0(GASRefObjectD0* a_node);                                              // callee at 0xd0a7e0
void ReleaseObjD0(GASRefObjectD0* a_obj);                                                      // callee at 0xcf6c80
void DestroyDataD0(GASOwnedDataD0* a_data);                                                    // callee at 0xd30920
