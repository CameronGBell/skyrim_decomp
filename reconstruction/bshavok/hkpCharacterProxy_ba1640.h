// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntityListener, hkpPhantomListener, hkpRigidBody, hkpPhantom, hkpCharacterProxy: EXE_RTTI STANDIN; only what these functions need is declared
// AddEntityListener, AddPhantomListener, AddListeners, GetOwner, IndexOf: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();
};

class hkpRigidBody
{
public:
    void AddEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4abb0
};

class hkpPhantom
{
public:
    void AddPhantomListener(hkpPhantomListener* a_listener);  // callee at 0xb6f5c0
};

class hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener
{
public:
    static void AddListeners(hkpCharacterProxy* a_proxy, const hkpCollidable& a_collidable, hkArray<hkpRigidBody*>& a_bodies, hkArray<hkpPhantom*>& a_phantoms);
};

template <class T>
inline T* GetOwner(const hkpCollidable& a_collidable, std::int8_t a_type)
{
    return a_collidable.type == a_type ? reinterpret_cast<T*>(const_cast<char*>(reinterpret_cast<const char*>(&a_collidable)) + a_collidable.ownerOffset) : nullptr;
}

template <class T>
inline std::int32_t IndexOf(const hkArray<T>& a_array, T a_element)
{
    const std::int32_t size = a_array._size;
    for (std::int32_t i = 0; i < size; i++) {
        if (a_array._data[i] == a_element) {
            return i;
        }
    }
    return -1;
}
