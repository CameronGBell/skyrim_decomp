// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1466070, Task_1466070, Entry_1466070, ChildArray_1466070, ChildArray10_1466070, BaseCallback_1466070, DerivedCallback_1466070, UniquePtr_1466070, Queue_1466070, Obj_1466070, Forward_1382d40, Add_12dd9e0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

struct Task_1466070
{
    virtual ~Task_1466070() = 0;  // 00
    virtual void Slot01() = 0;    // 08
    virtual void Slot02() = 0;    // 10
    virtual void Slot03() = 0;    // 18
    virtual void Slot04() = 0;    // 20
    virtual void Slot05() = 0;    // 28
    virtual bool Slot06() = 0;    // 30

    std::atomic<std::uint64_t> error08;    // 08
    std::atomic<bool>          started10;  // 10
};
static_assert(offsetof(Task_1466070, error08) == 0x08, "Task_1466070::error08 offset");
static_assert(offsetof(Task_1466070, started10) == 0x10, "Task_1466070::started10 offset");

struct Entry_1466070
{
    Task_1466070* task00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(Entry_1466070) == 0x10, "Entry_1466070 size");

template <class T, std::size_t Room>
struct ChildArray_1466070
{
    // Returns the first active element in heap or inline storage.
    inline T* Begin()
    {
        return !heap.empty() ? heap.data() : reinterpret_cast<T*>(&room);
    }

    // Returns one past the last active element in heap or inline storage.
    inline T* End()
    {
        return !heap.empty() ? heap.data() + count : reinterpret_cast<T*>(&room) + count;
    }

    // Returns the first element when non-empty.
    inline T& Front()
    {
        return *Begin();
    }

    std::vector<T>                                           heap;   // 00
    std::size_t                                              count;  // 18
    typename std::aligned_storage<Room * sizeof(T), 8>::type room;   // 20
};
using ChildArray10_1466070 = ChildArray_1466070<Entry_1466070, 10>;
static_assert(offsetof(ChildArray10_1466070, count) == 0x18, "ChildArray_1466070::count offset");
static_assert(offsetof(ChildArray10_1466070, room) == 0x20, "ChildArray_1466070::room offset");

struct BaseCallback_1466070
{
    virtual ~BaseCallback_1466070() = 0;  // 00
};

struct DerivedCallback_1466070 : public BaseCallback_1466070
{
    ~DerivedCallback_1466070() override = 0;
};

template <class T>
struct UniquePtr_1466070
{
    using Release = void (*)(void*);

    // Transfers callback ownership from a compatible pointer wrapper.
    template <class U>
    inline UniquePtr_1466070(UniquePtr_1466070<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Invokes the release callback if present.
    inline ~UniquePtr_1466070()
    {
        if (release != nullptr) {
            release(data);
        }
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(UniquePtr_1466070<BaseCallback_1466070>) == 0x10, "UniquePtr_1466070 size");

struct Queue_1466070
{
    void* unk00;  // 00
};

struct Obj_1466070
{
    virtual ~Obj_1466070();                  // 00
    virtual void Slot01();                   // 08
    virtual void Slot02();                   // 10
    virtual void Slot03();                   // 18
    virtual void Slot04();                   // 20
    virtual void Slot05(std::uint64_t a_v);  // 28
    virtual void Slot06();                   // 30
    virtual void Slot07();                   // 38

    std::atomic<std::uint64_t>                 error08;      // 008
    std::uint8_t                               unk10[0x10];  // 010
    ChildArray_1466070<Entry_1466070, 10>      children20;   // 020
    std::uint8_t                               unkE0[0x60];  // 0E0
    std::uint64_t                              error140;     // 140
    bool                                       flag148;      // 148
    std::uint8_t                               unk149[0x1F]; // 149
    UniquePtr_1466070<DerivedCallback_1466070> callback168;  // 168
    Queue_1466070                              queue178;     // 178
};
static_assert(offsetof(Obj_1466070, children20) == 0x20, "Obj_1466070::children20 offset");
static_assert(offsetof(Obj_1466070, error140) == 0x140, "Obj_1466070::error140 offset");
static_assert(offsetof(Obj_1466070, flag148) == 0x148, "Obj_1466070::flag148 offset");
static_assert(offsetof(Obj_1466070, callback168) == 0x168, "Obj_1466070::callback168 offset");
static_assert(offsetof(Obj_1466070, queue178) == 0x178, "Obj_1466070::queue178 offset");

void Forward_1382d40(Obj_1466070* a_self);                                                       // 0x1382d40
void Add_12dd9e0(Queue_1466070* a_queue, UniquePtr_1466070<BaseCallback_1466070>&& a_callback);  // 0x12dd9e0
void Function1466070(Obj_1466070* a_self);                                                       // compared: 0x1466070
