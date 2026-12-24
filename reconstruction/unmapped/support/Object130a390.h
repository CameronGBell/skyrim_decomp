// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Object130a390, PrimaryBase130a390, SecondaryBase130a390, CompositeBase130a390, ChildVector130a390, ChildList130a390, ChildBuffer130a390, DoubleBuffer130a390, BufferedComposite130a390, Node130a390, Detach, their members: GUESS(low) STANDIN; partial views
// bnet::impl::AsyncOperation, bnet::BaseCallback: EXE_RTTI
// AsyncSlot00, AsyncSlot01, AsyncSlot02: GUESS(low)
// bnet__Job, bnet___detail__Composite: CRASHLOGGER_PDB(59818@2026.10.24); its names for the classes that are PrimaryBase130a390 and CompositeBase130a390 here
// bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
// InnerNode130a840, OuterNode130a840, RefMutex130a840, Function130a840: GUESS(low); declared in the included header FreeFunction_130a840.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_130a840.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// Many of the functions behind the slots below are merged too, as free functions or as members of partial views. Those
// cannot stand in a virtual slot, so the slots are declared here with their own names, and the address says which it is.

namespace bnet
{
class BaseCallback;

namespace impl
{
// An operation that runs on its own. Table: 0x1ad9208. No merged header declares it by this name; the merged
// AsyncOperationProxy_1290ca0.h has a class derived from it, without the base.
class AsyncOperation
{
public:
    virtual void AsyncSlot00() = 0;           // 00
    virtual float AsyncSlot01() = 0;          // 01, the progress; 1.0 when done
    virtual std::uint64_t AsyncSlot02();      // 02, 0x1284160: returns unk08
    virtual ~AsyncOperation() = default;      // 03

    std::uint64_t unk08;  // 08, the constructor at 0x13744b0 numbers the operations with it
};
static_assert(sizeof(AsyncOperation) == 0x10, "AsyncOperation size");
}  // namespace impl
}  // namespace bnet

// A job that a composite updates. Table: 0x1afd3e0. Merged units have partial views of it, none with all the slots:
// DeletingLeaf13826f0 has the destructor and keeps the members in filler, FreeFunction_12fc360.h has slots 0 to 4 with
// other types and no destructor, Class1382570.h has the members under a one-slot table.
class PrimaryBase130a390
{
public:
    virtual ~PrimaryBase130a390();             // 00
    virtual std::int32_t Slot01();             // 01, 0x12fc950: returns zero; the type is that of the merged Obj12fc950
    virtual void Slot02();                     // 02, 0x12fc380: empty; a composite calls it once on a child, then sets flag10
    virtual void Slot03();                     // 03, 0x1382d50: empty; the update
    virtual void Slot04();                     // 04, 0x1382cf0: empty; called when flag11 gets set
    virtual void Slot05(std::uint64_t a_unk);  // 05, 0x12fc360: keeps the first value given in unk08 and sets flag11
    virtual bool Slot06() = 0;                 // 06

    // volatile: slot 5, at 0x12fc360, writes it with an atomic compare-exchange.
    volatile std::uint64_t unk08;  // 08
    // volatile: the updates at 0x130a960 and 0x12fc220 set it on a child with an atomic exchange.
    volatile bool flag10;  // 10
    // volatile: the composite's slot 4, at 0x1382c70, sets it on each child with an atomic exchange.
    volatile bool flag11;  // 11
};
static_assert(sizeof(PrimaryBase130a390) == 0x18, "PrimaryBase130a390 size");

// The children in a list. The resize of this vector is at 0x13822a0.
using ChildVector130a390 =
    std::vector<bnet::UniquePtr<PrimaryBase130a390>, bnet::impl::StdAllocator<bnet::UniquePtr<PrimaryBase130a390>>>;
static_assert(sizeof(ChildVector130a390) == 0x18, "ChildVector130a390 size");

// Takes in new children while the composite works on those it has: one list is filled while the other is emptied.
// Table: 0x1ae63e8, which has six pure slots and no destructor.
class ChildBuffer130a390
{
public:
    ~ChildBuffer130a390() {}

    virtual void Slot00() = 0;                                              // 00, makes the other list the filled one
    virtual ChildVector130a390* Slot01() = 0;                               // 01, the list that is not being filled
    virtual ChildVector130a390* Slot02() = 0;                               // 02, the same
    virtual void Slot03(bnet::UniquePtr<PrimaryBase130a390>& a_child) = 0;  // 03, moves a child into the filled list
    virtual bool Slot04() = 0;                                              // 04, whether both lists are empty
    virtual std::size_t Slot05() = 0;                                       // 05, the children in both lists
};

class SecondaryBase130a390
{
public:
    virtual void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child);  // 00, adds a child
    virtual ~SecondaryBase130a390();                                   // 01
};

// A job made of others, its children. Tables: 0x1afd418 and 0x1afd468. The merged Class1382570.h is a view from its
// constructor, which has one slot per table and no destructor.
class CompositeBase130a390 : public PrimaryBase130a390, public SecondaryBase130a390
{
public:
    ~CompositeBase130a390() override;  // callee at 0x13825b0, declared only
    void Slot03() override;            // 03, 0x1382d40
    void Slot04() override;            // 04, 0x1382c70
    // 06, 0x1382d00, declared only. The merged Bnet___detail__Composite has it in slot 5, because it declares no
    // destructor, and keeps flag11 in filler.
    bool Slot06() override;
    virtual void Slot07();                     // 07, 0x1382940: drops the children that are done
    virtual ChildBuffer130a390* Slot08() = 0;  // 08, the buffer; slot 6 asks it
    virtual ChildBuffer130a390* Slot09() = 0;  // 09, the buffer; adding and collecting children go through it

    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // 0x1382d60, for the base at 0x18

    ChildVector130a390 children;  // 20, empty while the children fit in place
    std::size_t childCount;       // 38
    // Room for ten children in place. The constructor at 0x1382570 leaves it as it is.
    alignas(void*) std::uint8_t inlineChildren[10 * sizeof(bnet::UniquePtr<PrimaryBase130a390>)];  // 40
};
static_assert(offsetof(CompositeBase130a390, children) == 0x20, "CompositeBase130a390::children offset");
static_assert(offsetof(CompositeBase130a390, inlineChildren) == 0x40, "CompositeBase130a390::inlineChildren offset");
static_assert(sizeof(CompositeBase130a390) == 0xE0, "CompositeBase130a390 size");

// One list of the double buffer.
struct ChildList130a390
{
    ~ChildList130a390();  // callee at 0x130a340, declared only

    ChildVector130a390 children;  // 00
};
static_assert(sizeof(ChildList130a390) == 0x18, "ChildList130a390 size");

// The two lists and which of them is being filled. Table: 0x1ae8830. It takes no lock.
class DoubleBuffer130a390 : public ChildBuffer130a390
{
public:
    void Slot00() override;                                              // 00, 0x130ae90
    ChildVector130a390* Slot01() override;                               // 01, 0x130ac60
    ChildVector130a390* Slot02() override;                               // 02, 0x130ac40
    void Slot03(bnet::UniquePtr<PrimaryBase130a390>& a_child) override;  // 03, 0x130abf0
    bool Slot04() override;                                              // 04, 0x130ad80
    std::size_t Slot05() override;                                       // 05, 0x130ae70

    std::int32_t filled;        // 08, 0 or 1
    ChildList130a390 lists[2];  // 10
};
static_assert(offsetof(DoubleBuffer130a390, lists) == 0x10, "DoubleBuffer130a390::lists offset");
static_assert(sizeof(DoubleBuffer130a390) == 0x40, "DoubleBuffer130a390 size");

// The composite with its buffer. The constructors pass through two classes here, tables 0x1ae8860 and 0x1ae88c0, which
// differ only in slots 0 and 3; this is both in one.
class BufferedComposite130a390 : public CompositeBase130a390
{
public:
    void Slot03() override;                 // 03, 0x130a960
    ChildBuffer130a390* Slot08() override;  // 08, 0x130aca0
    ChildBuffer130a390* Slot09() override;  // 09, 0x130ac90

    DoubleBuffer130a390 buffer;  // E0
};
static_assert(offsetof(BufferedComposite130a390, buffer) == 0xE0, "BufferedComposite130a390::buffer offset");
static_assert(sizeof(BufferedComposite130a390) == 0x120, "BufferedComposite130a390 size");

// An operation that detaches itself from its peer when it is destroyed. Table: 0x1ae8920. Merged views of the class:
// OuterNode130a840 in FreeFunction_130a840.h, which keeps the table in filler, Obj130a560, which has the destructor in
// slot 0, and Owner130ae00, which has slot 4 in slot 2.
class Node130a390 : public bnet::impl::AsyncOperation
{
public:
    ~Node130a390() override  // 03
    {
        Detach();
    }
    virtual void NodeSlot04();  // 04, 0x130ae00: clears inner under the mutex

    // The cast is needed because the merged function takes OuterNode130a840, a view without a table, which a class with
    // virtual functions can neither derive from nor hold at offset 0. The members from 0x10 on are the same.
    void Detach() { Function130a840(reinterpret_cast<OuterNode130a840*>(this)); }

    InnerNode130a840* inner;  // 10
    RefMutex130a840* mutex;   // 18
    void* unk20;              // 20, the callback's result, which Function130a840 hands to inner
};
static_assert(offsetof(Node130a390, inner) == offsetof(OuterNode130a840, inner), "Node130a390::inner offset");
static_assert(offsetof(Node130a390, mutex) == offsetof(OuterNode130a840, mutex), "Node130a390::mutex offset");
static_assert(offsetof(Node130a390, unk20) == offsetof(OuterNode130a840, unk20), "Node130a390::unk20 offset");
static_assert(sizeof(Node130a390) == 0x28, "Node130a390 size");

// Tables: 0x1ae8948, 0x1ae8998 and 0x1ae89a8. The merged Obj130a930 is a view of the same class from slot 6, with the
// callback as its only member and no table.
class Object130a390 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object130a390() override;     // compared: 0x130a390
    void Slot03() override;        // 03, 0x130aa20
    bool Slot06() override;        // 06, 0x130a930
    void AsyncSlot00() override;   // 0x130a7d0, for the base at 0x120
    float AsyncSlot01() override;  // 0x130ac80, for the base at 0x120

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 148
    void* unk158;  // 158, the queue the callback goes to when the work is done; without one it runs at once; not owned
};
static_assert(offsetof(Object130a390, callback) == 0x148, "Object130a390::callback offset");
static_assert(offsetof(Object130a390, unk158) == 0x158, "Object130a390::unk158 offset");
static_assert(sizeof(Object130a390) == 0x160, "Object130a390 size");
