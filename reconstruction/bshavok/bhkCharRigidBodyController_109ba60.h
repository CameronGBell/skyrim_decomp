// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, BSScrapArrayAllocator, bhkCharRigidBodyController: EXE_RTTI STANDIN; only what these functions need is declared
// BSTArrayBase::_size, hkpCollidable::collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctorBase, Allocate, Reallocate, Deallocate, Reserve, Free, heap, allocator, unk00, Function10687b0, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Function1098fa0, Function109ba60: GUESS(low); offsets and sizes are from the listing
// BSTArrayAllocatorFunctor, BSScrapArray: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: bhkCharRigidBodyController (bhkCharacterController, hkpCharacterRigidBodyListener)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSTArrayAllocatorFunctorBase
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_frontCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate(void* a_block) = 0;
    ~BSTArrayAllocatorFunctorBase() {}
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t Reserve(BSTArrayAllocatorFunctorBase& a_allocator, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0

    std::uint32_t _size;  // 0
};

struct BSScrapArrayAllocator
{
    BSScrapArrayAllocator() : heap(nullptr), _data(nullptr), _capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         heap;       // 00
    void*         _data;      // 08
    std::uint32_t _capacity;  // 10
};

template <class TAllocator>
class BSTArrayAllocatorFunctor : public BSTArrayAllocatorFunctorBase
{
public:
    explicit BSTArrayAllocatorFunctor(TAllocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_frontCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate(void* a_block) override;

    TAllocator* allocator;  // 08
};

// An array on the heap of the thread, for a short time.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Takes a block of the scrap heap.
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        Reserve(functor, a_capacity, sizeof(T));
    }
    // Gives the block back.
    ~BSScrapArray()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }
};

class hkpCollidable
{
public:
    std::uint8_t  unk00[0x2C];          // 00
    std::uint32_t collisionFilterInfo;  // 2C
};

bool Function10687b0(std::uint32_t a_layer);  // callee at 0x10687b0

class bhkCharRigidBodyController
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual bool Function1098fa0(BSScrapArray<hkpCollidable*>& a_out);
    bool         Function109ba60();
};
