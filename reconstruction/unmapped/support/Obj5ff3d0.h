// Source exposure: mixed (pinned image, shared community declarations and fo4-pdb names via MemoryManager.h).
// Code origin: original reconstruction informed by the existing MemoryManager, BSTArray and Owner125ad10 headers.
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5ff3d0, Base5ff3d0, Buffer5ff3d0, Resource5ff3d0: STANDIN GUESS(low)
// unk00, unk28, unk58, unk68, unk148, unkB0, shared, callback, buffer, strings, resource, owner, link, Delete5ff3d0, object, allocation: GUESS(low)
#pragma once
#include "bscore/MemoryManager.h"
#include "BSTArray_1c6510.h"
#include "Owner125ad10.h"
#include "Objec32f0.h"
#include <memory>
#include <functional>

// The common cleanup at 0xec32f0 resets the virtual table before releasing subobjects.
// Model that call as a base destructor. Objec32f0 supplies the known prefix.
struct Base5ff3d0 : Objec32f0
{
    ~Base5ff3d0();
};

struct Resource5ff3d0 : Base5ff3d0
{
    unsigned char unk28[0x118];
    void* link;
    unsigned char unk148[0x18];

    // Detach the link before the base cleanup.
    ~Resource5ff3d0()
    {
        if (link) {
            link = nullptr;
        }
    }
};
static_assert(sizeof(Resource5ff3d0) == 0x160, "resource size");

// This allocation uses the engine heap instead of global delete.
struct Buffer5ff3d0
{
    // Deallocation must not throw. Its cleanup boundary covers only the engine heap calls.
    static void operator delete(void* allocation) noexcept
    {
        MemoryManager::Instance().Deallocate(allocation, false);
    }
};

struct Obj5ff3d0
{
    // The shared owner and callable signatures are guesses. Only their cleanup is used.
    unsigned char unk00[8];
    std::shared_ptr<void> shared;
    std::function<void()> callback;
    unsigned char unk58[8];
    Buffer5ff3d0* buffer;
    unsigned char unk68[8];
    BSTArray_1c6510 strings;
    Resource5ff3d0* resource;
    Owner125ad10 owner;
    unsigned char unkB0[8];

    ~Obj5ff3d0();
};
static_assert(sizeof(Obj5ff3d0) == 0xB8, "owner size");
