// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers, labelled there; names of the merged AutoRegisterPathBuilderFactory_4fa260.h).
// Code origin: original reconstruction of this project; the factory and the pointer are adapted from that header and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPathBuilderFactoryBase, AutoRegisterPathBuilderFactory: EXE_RTTI STANDIN; as in the merged AutoRegisterPathBuilderFactory_4fa260.h, which declares a BSPathingRequest and includes a BSTSmartPointer that clash with those of Pathing_4d7ec0.h
// BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; reduced to the count, the size and the destructor, which is all that the factory uses. That header, which cannot be included here, has the members
// PathingPointer: GUESS(low) STANDIN; in that header it is derived from the BSTSmartPointer of bscore/BSTSmartPointer.h, and here the two are written as one class. That base cannot stand beside the class of the same name in bscore/BSScrapArray.h, which Pathing_4d7ec0.h includes and deriving from that class was tried without a match; here both the constructor and the destructor work on the count itself. Slot 01 of the merged factories has this pointer type, and so has this one
// IPathBuilderFactoryBase::Slot01, AutoRegisterPathBuilderFactory::Slot01, Request, Builder, AsShared, get, operator->, ptr, unk04, a_object, a_other, a_request, a_solution, held, built, request: GUESS(low)
// BSPathingRequest: from Pathing_4d7ec0.h; BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSScrapArray.h, labelled there
// Adapted bodies: AutoRegisterPathBuilderFactory::Slot01 and the PathingPointer constructors, from the merged AutoRegisterPathBuilderFactory_4fa260.h (this project); the PathingPointer destructor, after the one of BSTSmartPointer in bscore/BSTSmartPointer.h, which calls DecRef where this one lowers the count itself
#pragma once

#include "skyrim_shared/pathfinding/Pathing_4d7ec0.h"

#include <cstdint>

class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    std::uint32_t unk04[0x2B];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// A counted pointer that can be made from a plain one and copied.
template <class T>
class PathingPointer
{
public:
    // Counts one more holder.
    explicit PathingPointer(T* a_object) : ptr(a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->_refCount);
        }
    }

    // Shares the object of another pointer.
    PathingPointer(const PathingPointer& a_other) : PathingPointer(a_other.ptr) {}

    // The last holder deletes the object.
    ~PathingPointer()
    {
        T* const held = ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }

    // The plain pointer.
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    // This pointer as the merged builder functions take it. The cast is safe because both classes hold only the address.
    const BSTSmartPointer<T>& AsShared() const
    {
        static_assert(sizeof(PathingPointer) == sizeof(BSTSmartPointer<T>), "one address each");
        return reinterpret_cast<const BSTSmartPointer<T>&>(*this);
    }

    T* ptr;  // 00
};

// Builds paths for one kind of request.
class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}  // 00
    virtual bool Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution) = 0;  // 01
};

// Hands a request on to the builder for its kind.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory : public IPathBuilderFactoryBase, public Builder
{
public:
    // Builds the path when the request is of the factory's kind; false when it is not, or when no path was built.
    bool Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution) override  // compared: 0x502bf0, 0x504140
    {
        bool built;
        if (a_request.get() && a_request->GetType() == Request::StaticType()) {
            const PathingPointer<Request> request(static_cast<Request*>(a_request.get()));
            built = Builder::Build(request, a_solution);
        } else {
            built = false;
        }
        return built;
    }
};
