// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocate_1386490, Lock_1386490, Elem_1386490, MemberE8Base_1386490, MemberE8_1386490, Base0_1386490, Base1_1386490, LevelA_1386490, LevelB_1386490, LevelC_1386490, LevelD_1386490, RefCountBase_1386490, Mutex_1386490, RefMutex_1386490, LinkBase_1386490, CountedBase_1386490, Member1A0_1386490, Proxy_1386490, Sub1B0_1386490, Service_1386490: GUESS(low) STANDIN
// Allocator3356368, g_allocator3356368: from Allocator3356368.h, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Allocator3356368.h"

struct Lock_1386490
{
    Lock_1386490();  // callee: 0x13821d0

    void* handle00;  // 00
};
static_assert(sizeof(Lock_1386490) == 0x08, "Lock_1386490 size");

struct Mutex_1386490
{
    Mutex_1386490();  // callee: 0x12ed460

    void*        debugInfo00;       // 00
    std::int32_t lockCount08;       // 08
    std::int32_t recursionCount0C;  // 0C
    void*        owningThread10;    // 10
    void*        lockSemaphore18;   // 18
    std::size_t  spinCount20;       // 20
};
static_assert(sizeof(Mutex_1386490) == 0x28, "Mutex_1386490 size");

struct Elem_1386490
{
    Elem_1386490();   // callee: 0x12f9660
    ~Elem_1386490();  // callee: 0x12f9f20

    void*         first00;  // 00
    void*         last08;   // 08
    void*         end10;    // 10
    Mutex_1386490 mutex18;  // 18
};
static_assert(sizeof(Elem_1386490) == 0x40, "Elem_1386490 size");

class MemberE8Base_1386490
{
public:
    ~MemberE8Base_1386490();  // callee: 0x12f9ab0
    virtual void BaseSlot00();
};

class MemberE8_1386490 : public MemberE8Base_1386490
{
public:
    virtual void Slot00();

    std::int32_t unk08 = 0;  // 08
    Elem_1386490 elems[2];   // 10
};
static_assert(offsetof(MemberE8_1386490, unk08) == 0x08, "MemberE8_1386490::unk08");
static_assert(offsetof(MemberE8_1386490, elems) == 0x10, "MemberE8_1386490::elems");
static_assert(sizeof(MemberE8_1386490) == 0x90, "MemberE8_1386490 size");

class Base0_1386490
{
public:
    virtual void Base0Slot00();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Base0_1386490) == 0x18, "Base0_1386490 size");

class Base1_1386490
{
public:
    virtual void Base1Slot00();

    std::uint64_t unk08;        // 08
    std::uint8_t  unk10[0xB8];  // 10
};
static_assert(sizeof(Base1_1386490) == 0xC8, "Base1_1386490 size");

class LevelA_1386490 : public Base0_1386490, public Base1_1386490
{
public:
    LevelA_1386490();   // callee: 0x1382570
    ~LevelA_1386490();  // callee: 0x13825b0
};
static_assert(sizeof(LevelA_1386490) == 0xE0, "LevelA_1386490 size");

class LevelB_1386490 : public LevelA_1386490
{
public:
    LevelB_1386490() : LevelA_1386490(), lockE0() {}
    ~LevelB_1386490();  // callee: 0x12f9b50
    void Base0Slot00() override;
    void Base1Slot00() override;

    Lock_1386490 lockE0;  // E0
};
static_assert(offsetof(LevelB_1386490, lockE0) == 0xE0, "LevelB_1386490::lockE0");
static_assert(sizeof(LevelB_1386490) == 0xE8, "LevelB_1386490 size");

class LevelC_1386490 : public LevelB_1386490
{
public:
    LevelC_1386490() : LevelB_1386490() {}
    void Base0Slot00() override;
    void Base1Slot00() override;

    MemberE8_1386490 memberE8;  // E8
};
static_assert(offsetof(LevelC_1386490, memberE8) == 0xE8, "LevelC_1386490::memberE8");
static_assert(sizeof(LevelC_1386490) == 0x178, "LevelC_1386490 size");

class LevelD_1386490 : public LevelC_1386490
{
public:
    LevelD_1386490() : LevelC_1386490() {}
    ~LevelD_1386490();  // callee: 0x1386970
    void Base0Slot00() override;
    void Base1Slot00() override;
};
static_assert(sizeof(LevelD_1386490) == 0x178, "LevelD_1386490 size");

class RefCountBase_1386490
{
public:
    RefCountBase_1386490() : refCount(1) {}
    ~RefCountBase_1386490();  // callee: 0x130a350
    virtual void Slot00();

    std::uint32_t refCount;  // 08
};

class RefMutex_1386490 : public RefCountBase_1386490
{
public:
    RefMutex_1386490() : RefCountBase_1386490(), mutex() {}
    void Slot00() override;

    Mutex_1386490 mutex;  // 10
};
static_assert(offsetof(RefMutex_1386490, mutex) == 0x10, "RefMutex_1386490::mutex");
static_assert(sizeof(RefMutex_1386490) == 0x38, "RefMutex_1386490 size");

inline void* Allocate_1386490(std::size_t a_size);

inline void* Allocate_1386490(std::size_t a_size)
{
    return g_allocator3356368.acquire(a_size);
}

class LinkBase_1386490
{
public:
    LinkBase_1386490() :
        inner(nullptr),
        refMutex(::new (Allocate_1386490(sizeof(RefMutex_1386490))) RefMutex_1386490()),
        unk18(nullptr)
    {
    }
    virtual void LinkSlot00() = 0;  // 00
    virtual ~LinkBase_1386490();    // 01; callee: 0x13868a0

    void*             inner;     // 08
    RefMutex_1386490* refMutex;  // 10
    void*             unk18;     // 18
};
static_assert(sizeof(LinkBase_1386490) == 0x20, "LinkBase_1386490 size");

class CountedBase_1386490
{
public:
    CountedBase_1386490() { s_liveCount.fetch_add(1); }
    virtual ~CountedBase_1386490();  // callee: 0x1386850

    static std::atomic<std::int64_t> s_liveCount;  // global: 0x3351408
};
static_assert(sizeof(CountedBase_1386490) == 0x08, "CountedBase_1386490 size");

struct Member1A0_1386490
{
    explicit Member1A0_1386490(std::shared_ptr<void> a_handle);  // callee: 0x1413240
    ~Member1A0_1386490();                                        // callee: 0x1386b10

    std::shared_ptr<void> handle;  // 00
};
static_assert(sizeof(Member1A0_1386490) == 0x10, "Member1A0_1386490 size");

struct Proxy_1386490
{
    Proxy_1386490();   // callee: 0x12ed570
    ~Proxy_1386490();  // callee: 0x1281f80

    void*        vtable00;  // 00
    std::int64_t opId08;    // 08
    void*        peer10;    // 10
    void*        lock18;    // 18
    void*        unk20;     // 20
};
static_assert(sizeof(Proxy_1386490) == 0x28, "Proxy_1386490 size");

struct Sub1B0_1386490
{
    Sub1B0_1386490() : flag00(), flag01(), proxy08(), proxy30(), lock58(), flag60(false), unk68(0), unk70(0) {}

    std::atomic<bool> flag00;   // 00
    std::atomic<bool> flag01;   // 01
    Proxy_1386490     proxy08;  // 08
    Proxy_1386490     proxy30;  // 30
    Lock_1386490      lock58;   // 58
    bool              flag60;   // 60
    std::uint64_t     unk68;    // 68
    std::uint64_t     unk70;    // 70
};
static_assert(offsetof(Sub1B0_1386490, proxy08) == 0x08, "Sub1B0_1386490::proxy08");
static_assert(offsetof(Sub1B0_1386490, proxy30) == 0x30, "Sub1B0_1386490::proxy30");
static_assert(offsetof(Sub1B0_1386490, lock58) == 0x58, "Sub1B0_1386490::lock58");
static_assert(offsetof(Sub1B0_1386490, flag60) == 0x60, "Sub1B0_1386490::flag60");
static_assert(sizeof(Sub1B0_1386490) == 0x78, "Sub1B0_1386490 size");

class Service_1386490 : public LevelD_1386490, public LinkBase_1386490, public CountedBase_1386490
{
public:
    explicit Service_1386490(std::shared_ptr<void> a_handle);  // compared: 0x1386490
    void Base0Slot00() override;
    void Base1Slot00() override;
    void LinkSlot00() override;
    ~Service_1386490() override;

    Member1A0_1386490 member1A0;  // 1A0
    Sub1B0_1386490    sub1B0;     // 1B0
    std::atomic<bool> flag228;    // 228
};
static_assert(offsetof(Service_1386490, member1A0) == 0x1A0, "Service_1386490::member1A0");
static_assert(offsetof(Service_1386490, sub1B0) == 0x1B0, "Service_1386490::sub1B0");
static_assert(offsetof(Service_1386490, flag228) == 0x228, "Service_1386490::flag228");
static_assert(sizeof(Service_1386490) == 0x230, "Service_1386490 size");
