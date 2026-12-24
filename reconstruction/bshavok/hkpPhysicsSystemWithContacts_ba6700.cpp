// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkpPhysicsSystem_b7afa0.h, the sources that header names).
// Code origin: written as a twin of 0xb7afa0 (bshavok/hkpPhysicsSystem_b7afa0); only the array differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba6700 hkpPhysicsSystemWithContacts_ba6700::removeContact
// CI hash: 0xba6700 ?removeContact@hkpPhysicsSystemWithContacts_ba6700@@QEAAXH@Z
// Adapted bodies: none beyond the twin named above
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPhysicsSystemWithContacts_ba6700.h"

// Gives up the reference to the contact entry at the index and moves the last contact entry into its place.
void hkpPhysicsSystemWithContacts_ba6700::removeContact(std::int32_t a_index)
{
    contacts._data[a_index]->RemoveReference();
    RemoveAt(contacts, a_index);
}
