// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation1390830, unk18, unk19, unk20, target, unk38, Target1390830: GUESS(low) STANDIN
// DeletingLeaf13826f0: GUESS(low) STANDIN; bnet::UniquePtr is labelled in UniquePtr.h
#pragma once

#include <cstddef>

#include "../leaves/DeletingLeaf13826f0.h"
#include "UniquePtr.h"

// An asynchronous operation and the object it works on. The base is the class of table 0x1afd3e0, whose merged unit models
// the destructor slot only. guess: one template, since the classes of tables 0x1b006c0 and 0x1b20a08 have the same layout
// and the same code in every slot.
template <class Target>
class Operation1390830 : public DeletingLeaf13826f0
{
public:
    ~Operation1390830() override {}  // compared: 0x1390830 and 0x1481630

    bool unk18;                      // 18
    bool unk19;                      // 19
    void* unk20;                     // 20
    bnet::UniquePtr<Target> target;  // 28
    void* unk38;                     // 38
};

struct Target1390830;
static_assert(offsetof(Operation1390830<Target1390830>, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Operation1390830<Target1390830>, target) == 0x28, "target offset");
static_assert(sizeof(Operation1390830<Target1390830>) == 0x40, "the size the deleting destructor at 0x1392200 frees");

// Instantiated in the matching .cpp. Table: 0x1b006c0
extern template class Operation1390830<Target1390830>;
