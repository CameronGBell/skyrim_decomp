// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkpPhysicsSystem_b7afa0.h, the sources that header names).
// Code origin: written as a twin of 0xb7afa0 (bshavok/hkpPhysicsSystem_b7afa0); only the array differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none beyond the twin named above
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// removeContact, hkpSerializedAgentNnEntry: SYMBOLS(tesv-2013-map); the map lists this function with copy and addContact, its neighbours in the image
// hkpPhysicsSystemWithContacts: EXE_RTTI STANDIN; derived from hkpPhysicsSystem
// contacts, a_index: GUESS(low)
#pragma once

#include "hkpPhysicsSystem_b7afa0.h"

// The merged header of this class declares a base without RemoveReference, so this view shows a base that has it.
struct hkpSerializedAgentNnEntry_ba6700 : public hkReferencedObject {};

// In the merged hkpPhysicsSystemWithContacts_b9b640.h this class ends before the array that this function changes; in
// hkpPhysicsSystem_b9c990.h it has that array, but of untyped pointers.
class hkpPhysicsSystemWithContacts_ba6700 : public hkpPhysicsSystem_b7afa0
{
public:
    // Gives up the reference to the contact entry at the index and moves the last entry into its place.
    void removeContact(std::int32_t a_index);  // compared: 0xba6700

    hkArray<hkpSerializedAgentNnEntry_ba6700*> contacts;  // 68
};
static_assert(offsetof(hkpPhysicsSystemWithContacts_ba6700, contacts) == 0x68, "contacts offset");
