// Source exposure: mixed (the image's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, Internal: EXE_RTTI
// VirtualMachine_14b1d20: STANDIN EXE_RTTI; VirtualMachine in the image, the function stands in slot 20 of its first table
// IVMObjectBindInterface: STANDIN EXE_RTTI
// CreateObjectWithProperties, InitObjectProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateObject1, BSTSmartPointer, Object, a_className, a_numProperties, a_properties, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PropertyMap14b1d20, Count, IncRef, DecRef, unk00, unk04, unk08, capacity, freeCount, ptr, held, left, refCount, bindInterface, self, a_ptr, a_unk3, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString;

// The reference count that shared objects carry as a base class. The merged bscore/BSTSmartPointer.h has it without IncRef.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef()
    {
        // adds to the shared reference count atomically
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }

    std::uint32_t DecRef()
    {
        // drops the shared reference count atomically
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long          refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// A counted reference to an object; releasing the last one deletes the object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held != nullptr) {
            const std::uint32_t left = held->DecRef();
            if (left == 0) {
                delete held;
            }
        }
    }

    T* ptr;  // 00
};

namespace BSScript
{
    class Object;

    // The property values a new object starts with, by name.
    struct PropertyMap14b1d20
    {
        std::uint32_t Count() const { return capacity - freeCount; }

        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
    };
    static_assert(offsetof(PropertyMap14b1d20, freeCount) == 0x10, "PropertyMap14b1d20::freeCount offset");

    class IVMObjectBindInterface
    {
    public:
        virtual ~IVMObjectBindInterface();  // 00
        virtual void Unk_01();              // 01
        virtual void Unk_02();              // 02
        virtual void Unk_03();              // 03
        virtual void Unk_04();              // 04
        virtual void Unk_05();              // 05
        virtual void Unk_06();              // 06
        virtual void Unk_07();              // 07
        virtual void Unk_08();              // 08
        virtual bool CreateObjectWithProperties(const BSFixedString& a_className, std::uint32_t a_numProperties, BSTSmartPointer<Object>& a_object);  // 09
        virtual bool InitObjectProperties(BSTSmartPointer<Object>& a_object, PropertyMap14b1d20* a_properties, bool a_unk3);                           // 0A
    };

    namespace Internal
    {
        // The script machine, down to its second table. The merged VirtualMachine_14b01c0.h has neither the reference count nor this function.
        class VirtualMachine_14b1d20 : public BSIntrusiveRefCounted
        {
        public:
            virtual ~VirtualMachine_14b1d20();  // 00

            bool CreateObject1(const BSFixedString& a_className, PropertyMap14b1d20* a_properties, BSTSmartPointer<Object>& a_object);  // compared: 0x14b1d20

            IVMObjectBindInterface bindInterface;  // 10
        };
        static_assert(offsetof(VirtualMachine_14b1d20, bindInterface) == 0x10, "VirtualMachine_14b1d20::bindInterface offset");
    }
}
