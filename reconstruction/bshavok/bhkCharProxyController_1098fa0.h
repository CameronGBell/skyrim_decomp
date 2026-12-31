// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, BSScrapArrayAllocator, hkpCharacterProxy, bhkCharacterProxy, bhkCharProxyController: EXE_RTTI STANDIN; only what these functions need is declared
// BSTArrayBase::_size, BSScrapArrayAllocator::_data, bhkCharProxyController::proxy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// BSScrapArrayAllocator::_capacity, hkpCharacterProxy::bodies: CRASHLOGGER_PDB(59818@2026.10.24)
// Allocate, Reallocate, Deallocate, AddUninitialised, heap, allocator, push_back, AddPlace, TouchedBody, unk0, body, TouchedBodyArray, _capacityAndFlags, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Refresh, unk008, unk00, Function1098fa0, unk000: GUESS(low); offsets and sizes are from the listing
// IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArray: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpCharacterProxy (hkReferencedObject, hkpEntityListener, hkpPhantomListener); bhkCharacterProxy (bhkSerializable); bhkCharProxyController (hkpCharacterProxyListener, bhkCharacterController)
#pragma once

#include <cstddef>
#include <cstdint>

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_frontCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate(void* a_block) = 0;
    ~IAllocatorFunctor() {}
};

class BSTArrayBase
{
public:
    std::int32_t AddUninitialised(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 0
};

struct BSScrapArrayAllocator
{
    void*         heap;       // 00
    void*         _data;      // 08
    std::uint32_t _capacity;  // 10
};

template <class TAllocator>
class BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(TAllocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_frontCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate(void* a_block) override;

    TAllocator* allocator;  // 08
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Adds a copy of an element at the end.
    void push_back(const T& a_value)
    {
        const std::int32_t place = AddPlace();
        if (place != -1) {
            static_cast<T*>(_data)[static_cast<std::uint32_t>(place)] = a_value;
        }
    }
    // Makes a place at the end and tells where it is.
    std::int32_t AddPlace()
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return AddUninitialised(functor, _capacity, sizeof(T));
    }
};

class hkpCollidable;

struct TouchedBody
{
    void*         unk0;  // 0
    hkpCollidable* body;  // 8
};

struct TouchedBodyArray
{
    const TouchedBody& operator[](std::int32_t a_index) const { return _data[a_index]; }

    TouchedBody*  _data;              // 00
    std::int32_t  _size;              // 08
    std::uint32_t _capacityAndFlags;  // 0C
};

class hkpCharacterProxy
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
    virtual void Refresh();

    std::uint8_t unk008[0x198];  // 008
    TouchedBodyArray bodies;     // 1A0
};

class bhkCharacterProxy
{
public:
    std::uint8_t       unk00[0x10];  // 00
    hkpCharacterProxy* proxy;        // 10
};

class bhkCharProxyController
{
public:
    bool Function1098fa0(BSScrapArray<hkpCollidable*>& a_out);

    std::uint8_t       unk000[0x590];  // 000
    bhkCharacterProxy* proxy;          // 590
};
