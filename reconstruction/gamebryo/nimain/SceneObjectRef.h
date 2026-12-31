// Source exposure: mixed (community declarations, the Fallout 4 sibling through NiPointer_2fbd10.h, and the pinned image listing).
// Code origin: NiPointer_2fbd10.h supplies the copy constructor. The release follows bhkRefObject in bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseSceneObject follows bhkRefObject in bshavok/bhkRigidBody.h.
// SceneObjectRef, a_object, count, ReleaseSceneObject: STANDIN GUESS(low)
// NiPointer_2fbd10, get, NiRefObject, _refCount, DeleteThis: from the included headers, labelled there
#pragma once

#include "NiObject.h"
#include "NiPointer_2fbd10.h"

// Delete the object when its last owner lets go.
inline void ReleaseSceneObject(NiRefObject* a_object)
{
    if (a_object) {
        // volatile: other threads share the reference count
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
        if (count == 0) {
            a_object->DeleteThis();
        }
    }
}

// Return the reference through NiRefObject even when the derived type is incomplete.
template <>
inline NiPointer_2fbd10<NiRefObject>::~NiPointer_2fbd10()
{
    ReleaseSceneObject(get());
}

template <class T>
class SceneObjectRef : private NiPointer_2fbd10<NiRefObject>
{
public:
    // Start without a reference.
    SceneObjectRef() : NiPointer_2fbd10<NiRefObject>(nullptr) {}
    // Take a reference where the full object type is known.
    explicit SceneObjectRef(T* a_object) : NiPointer_2fbd10<NiRefObject>(a_object) {}
    // Let the base pointer retain the shared object.
    SceneObjectRef(const SceneObjectRef&) = default;

    SceneObjectRef& operator=(const SceneObjectRef&) = delete;

    // Return the object without taking a reference.
    T* get() const { return static_cast<T*>(NiPointer_2fbd10<NiRefObject>::get()); }

    // Access a member of the held object.
    T* operator->() const { return get(); }

    // Report whether this reference holds an object.
    explicit operator bool() const { return NiPointer_2fbd10<NiRefObject>::get() != nullptr; }
};
