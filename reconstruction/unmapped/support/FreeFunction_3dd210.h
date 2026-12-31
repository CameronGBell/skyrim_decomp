// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3dd210, TES_3dd210, Cond_3dd210, Info_3dd210, Target_3dd210, OutItem_3dd210, AllocFunctorBase_3dd210, AllocFunctor_3dd210, ArrayBase_3dd210, OutArray_3dd210, Context_3dd210, Entry_3dd210, Container_3dd210, g_tes_3dd210, CheckA_29ade0, CheckB_3d5810, Finish_340250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct TES_3dd210
{
    std::int16_t Check_1a49f0(void* a_item);  // callee at 0x1a49f0
};

extern TES_3dd210* g_tes_3dd210;

struct Cond_3dd210
{
    bool Eval_4a6e70(void* a_evalData);  // callee at 0x4a6e70
};

struct Info_3dd210
{
    inline bool HasFlag(std::uint32_t a_mask) const
    {
        return (flags1C & a_mask) != 0u;
    }

    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t flags1C;      // 1C
    std::uint8_t  unk20[0x20];  // 20
    Cond_3dd210*  cond40;       // 40
};
static_assert(offsetof(Info_3dd210, flags1C) == 0x1C, "Info_3dd210::flags1C offset");
static_assert(offsetof(Info_3dd210, cond40) == 0x40, "Info_3dd210::cond40 offset");

struct Target_3dd210
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void SetId_1C0(std::uint32_t a_id, bool a_flag);  // slot 0x38 (+0x1C0)
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void SetExtra_1F0(void* a_extra);  // slot 0x3E (+0x1F0)
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual void VFunc70();
    virtual void VFunc71();
    virtual void VFunc72();
    virtual void VFunc73();
    virtual void VFunc74();
    virtual void VFunc75();
    virtual void VFunc76();
    virtual void VFunc77();
    virtual void VFunc78();
    virtual void VFunc79();
    virtual void VFunc7A();
    virtual void VFunc7B();
    virtual void VFunc7C();
    virtual void VFunc7D();
    virtual void VFunc7E();
    virtual void VFunc7F();
    virtual void VFunc80();
    virtual void VFunc81();
    virtual void VFunc82();
    virtual void VFunc83();
    virtual void SetItem_420(void* a_item);  // slot 0x84 (+0x420)
};

struct OutItem_3dd210
{
    std::uint32_t id00;   // 00
    void*         ptr08;  // 08
    void*         ctx10;  // 10
    void*         ptr18;  // 18
};
static_assert(sizeof(OutItem_3dd210) == 0x20, "OutItem_3dd210 size");
static_assert(offsetof(OutItem_3dd210, ptr08) == 0x08, "OutItem_3dd210::ptr08 offset");
static_assert(offsetof(OutItem_3dd210, ctx10) == 0x10, "OutItem_3dd210::ctx10 offset");
static_assert(offsetof(OutItem_3dd210, ptr18) == 0x18, "OutItem_3dd210::ptr18 offset");

struct AllocFunctorBase_3dd210
{
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_curSize, std::uint32_t a_grow, std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~AllocFunctorBase_3dd210() {}
};

struct AllocFunctor_3dd210 : public AllocFunctorBase_3dd210
{
    explicit inline AllocFunctor_3dd210(void* a_alloc) :
        allocator08(a_alloc)
    {
    }

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_curSize, std::uint32_t a_grow, std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~AllocFunctor_3dd210() override {}

    void* allocator08;  // 08
};
static_assert(sizeof(AllocFunctor_3dd210) == 0x10, "AllocFunctor_3dd210 size");
static_assert(offsetof(AllocFunctor_3dd210, allocator08) == 0x08, "AllocFunctor_3dd210::allocator08 offset");

struct ArrayBase_3dd210
{
    std::uint32_t AddUninitialized_ce0a20(const AllocFunctorBase_3dd210& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t size00;  // 00
};

struct OutArray_3dd210
{
    static inline void ConstructItems(OutItem_3dd210* a_dst, const OutItem_3dd210& a_item, std::uint32_t a_count)
    {
        for (std::uint32_t n = 0; n < a_count; ++n) {
            ::new (a_dst + n) OutItem_3dd210(a_item);
        }
    }

    inline void Add(const OutItem_3dd210& a_item)
    {
        const std::uint32_t index = base10.AddUninitialized_ce0a20(AllocFunctor_3dd210(this), capacity08, sizeof(OutItem_3dd210));
        if (index != 0xFFFFFFFFu) {
            ConstructItems(data00 + index, a_item, 1u);
        }
    }

    OutItem_3dd210* data00;      // 00
    std::uint32_t   capacity08;  // 08
    std::uint32_t   unk0C;       // 0C
    ArrayBase_3dd210 base10;     // 10
};
static_assert(offsetof(OutArray_3dd210, capacity08) == 0x08, "OutArray_3dd210::capacity08 offset");
static_assert(offsetof(OutArray_3dd210, base10) == 0x10, "OutArray_3dd210::base10 offset");

struct Context_3dd210
{
    OutArray_3dd210* outArray00;  // 00
    Info_3dd210*     info08;      // 08
    std::uint64_t    unk10;       // 10
    void*            value18;     // 18
    Target_3dd210*   target20;    // 20
    std::uint64_t    evalData28;  // 28
};
static_assert(offsetof(Context_3dd210, info08) == 0x08, "Context_3dd210::info08 offset");
static_assert(offsetof(Context_3dd210, value18) == 0x18, "Context_3dd210::value18 offset");
static_assert(offsetof(Context_3dd210, target20) == 0x20, "Context_3dd210::target20 offset");
static_assert(offsetof(Context_3dd210, evalData28) == 0x28, "Context_3dd210::evalData28 offset");

struct Entry_3dd210
{
    void*         ptr00;  // 00
    std::uint32_t id08;   // 08
    void*         ptr10;  // 10
};
static_assert(sizeof(Entry_3dd210) == 0x18, "Entry_3dd210 size");
static_assert(offsetof(Entry_3dd210, id08) == 0x08, "Entry_3dd210::id08 offset");
static_assert(offsetof(Entry_3dd210, ptr10) == 0x10, "Entry_3dd210::ptr10 offset");

struct Container_3dd210
{
    std::uint8_t  unk00[0x88];  // 00
    Entry_3dd210* entries88;    // 88
    std::uint64_t unk90;        // 90
    std::uint32_t count98;      // 98
};
static_assert(offsetof(Container_3dd210, entries88) == 0x88, "Container_3dd210::entries88 offset");
static_assert(offsetof(Container_3dd210, count98) == 0x98, "Container_3dd210::count98 offset");

bool CheckA_29ade0(std::uint32_t a_id);  // callee at 0x29ade0
bool CheckB_3d5810(std::uint32_t a_id);  // callee at 0x3d5810
void Finish_340250();                    // callee at 0x340250

void Function3dd210(const Container_3dd210* a_container, Context_3dd210* a_ctx);  // compared: 0x3dd210
