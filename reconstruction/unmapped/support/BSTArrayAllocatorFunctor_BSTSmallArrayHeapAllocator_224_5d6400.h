// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// SmallArrExtraHolder, SmallArrVisitEntry, SmallArrEnchant, SmallArrBuffer, SmallArrGrowFunctor, GetSmallArrEnchantment, CheckSmallArrActor, ProcessSmallArrEnchant, GrowSmallArr, PushBack, extra00, form00, extraHolder08, data08, capacity10, count18, buf08, actor08, context10, arr18, unk00, unk14, vslot_00_..vslot_56_, VFunc2A8, VFunc2B8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallArrExtraHolder
{
    void* extra00;
};

struct SmallArrVisitEntry
{
    void* form00;
    SmallArrExtraHolder* extraHolder08;
};

class SmallArrEnchant
{
public:
    virtual void vslot_00_();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual void vslot_17_();
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_1A_();
    virtual void vslot_1B_();
    virtual void vslot_1C_();
    virtual void vslot_1D_();
    virtual void vslot_1E_();
    virtual void vslot_1F_();
    virtual void vslot_20_();
    virtual void vslot_21_();
    virtual void vslot_22_();
    virtual void vslot_23_();
    virtual void vslot_24_();
    virtual void vslot_25_();
    virtual void vslot_26_();
    virtual void vslot_27_();
    virtual void vslot_28_();
    virtual void vslot_29_();
    virtual void vslot_2A_();
    virtual void vslot_2B_();
    virtual void vslot_2C_();
    virtual void vslot_2D_();
    virtual void vslot_2E_();
    virtual void vslot_2F_();
    virtual void vslot_30_();
    virtual void vslot_31_();
    virtual void vslot_32_();
    virtual void vslot_33_();
    virtual void vslot_34_();
    virtual void vslot_35_();
    virtual void vslot_36_();
    virtual void vslot_37_();
    virtual void vslot_38_();
    virtual void vslot_39_();
    virtual void vslot_3A_();
    virtual void vslot_3B_();
    virtual void vslot_3C_();
    virtual void vslot_3D_();
    virtual void vslot_3E_();
    virtual void vslot_3F_();
    virtual void vslot_40_();
    virtual void vslot_41_();
    virtual void vslot_42_();
    virtual void vslot_43_();
    virtual void vslot_44_();
    virtual void vslot_45_();
    virtual void vslot_46_();
    virtual void vslot_47_();
    virtual void vslot_48_();
    virtual void vslot_49_();
    virtual void vslot_4A_();
    virtual void vslot_4B_();
    virtual void vslot_4C_();
    virtual void vslot_4D_();
    virtual void vslot_4E_();
    virtual void vslot_4F_();
    virtual void vslot_50_();
    virtual void vslot_51_();
    virtual void vslot_52_();
    virtual void vslot_53_();
    virtual void vslot_54_();
    virtual std::int32_t VFunc2A8();
    virtual void vslot_56_();
    virtual std::int32_t VFunc2B8();
};

struct SmallArrBuffer;

class SmallArrGrowFunctor
{
public:
    explicit SmallArrGrowFunctor(SmallArrBuffer* a_buf)
        : buf08(a_buf)
    {
    }

    virtual ~SmallArrGrowFunctor() {}

    SmallArrBuffer* buf08;
};
static_assert(offsetof(SmallArrGrowFunctor, buf08) == 0x08, "SmallArrGrowFunctor::buf08 offset");

SmallArrEnchant* GetSmallArrEnchantment(void* a_form, void* a_extra);
bool CheckSmallArrActor(void* a_actor, SmallArrVisitEntry* a_entry);
void ProcessSmallArrEnchant(void* a_context, SmallArrEnchant* a_ench, void* a_form, bool a_flag);
std::uint32_t GrowSmallArr(std::uint32_t* a_count, const SmallArrGrowFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

struct SmallArrBuffer
{
    void* const& operator[](std::uint32_t a_index) const
    {
        return static_cast<void* const*>(data08)[a_index];
    }

    void PushBack(void* a_item)
    {
        const std::uint32_t idx = GrowSmallArr(&count18, SmallArrGrowFunctor(this), capacity10, 8u);
        static_cast<void**>(data08)[idx] = a_item;
    }

    std::uint8_t unk00[0x08];
    void* data08;
    std::uint32_t capacity10;
    std::uint32_t unk14;
    std::uint32_t count18;
};
static_assert(offsetof(SmallArrBuffer, data08) == 0x08, "SmallArrBuffer::data08 offset");
static_assert(offsetof(SmallArrBuffer, capacity10) == 0x10, "SmallArrBuffer::capacity10 offset");
static_assert(offsetof(SmallArrBuffer, count18) == 0x18, "SmallArrBuffer::count18 offset");

class BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224
{
public:
    std::uint32_t Func1(SmallArrVisitEntry* a_entry);  // compared: 0x5d6400

    std::uint8_t unk00[0x08];
    void* actor08;
    void* context10;
    SmallArrBuffer arr18;
};
static_assert(offsetof(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224, actor08) == 0x08, "actor08 offset");
static_assert(offsetof(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224, context10) == 0x10, "context10 offset");
static_assert(offsetof(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224, arr18) == 0x18, "arr18 offset");
