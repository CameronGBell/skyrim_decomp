// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from the holder in the merged unit unmapped/support/Obj13d83f0 (0x13d83f0), as a template; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ~UniquePtr and the move, from Holder13d83f0 in unmapped/support/Obj13d83f0.h.
// bnet::UniquePtr: EXE_RTTI; the name and its one argument. That the members declared with it here are of this class is a guess
// object, release, Delete, Release, Reset, Get: GUESS(low)
#pragma once

#include <cstddef>

namespace bnet
{
// Owning pointer that carries the function releasing its object.
template <class T>
class UniquePtr
{
public:
    using Delete = void (*)(T*);

    // Starts without an object.
    UniquePtr() noexcept :
        object(nullptr),
        release(nullptr)
    {
    }

    UniquePtr(T* a_object, Delete a_release) noexcept :
        object(a_object),
        release(a_release)
    {
    }

    UniquePtr(UniquePtr&& a_other) noexcept :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    // Takes over an object of a derived class together with the function made for that class.
    template <class U>
    UniquePtr(UniquePtr<U>&& a_other) noexcept :
        object(a_other.object),
        release(reinterpret_cast<Delete>(a_other.release))
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr()
    {
        Reset();
    }

    // Trades objects with a_other, which then releases the one that was here.
    UniquePtr& operator=(UniquePtr&& a_other) noexcept
    {
        Delete oldRelease = release;
        release = a_other.release;
        a_other.release = oldRelease;
        T* oldObject = object;
        object = a_other.object;
        a_other.object = oldObject;
        a_other.Reset();
        return *this;
    }

    // Releases the object.
    void Reset()
    {
        if (release)
        {
            release(object);
        }
        object = nullptr;
    }

    // Gives the object up without releasing it.
    T* Release() noexcept
    {
        T* released = object;
        object = nullptr;
        return released;
    }

    T* Get() const noexcept
    {
        return object;
    }

    T* operator->() const noexcept
    {
        return object;
    }

    T*     object;   // 00
    Delete release;  // 08
};
static_assert(sizeof(UniquePtr<int>) == 0x10, "UniquePtr size");
}  // namespace bnet
