// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkSmallArray_b4abb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityActivationListener: EXE_RTTI
// hkpEntityListener, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::extendedListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtendedListeners::activationListeners, ExtendedListeners::entityListeners: CRASHLOGGER_PDB(59818@2026.10.24)
// AddEntityListener, AddEntityActivationListener, unk010: GUESS(low); offsets and sizes are from the listing
// ExtendedListeners: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSmallArray_b4abb0.h"

class hkpEntityListener;
class hkpEntityActivationListener;

// Listeners that few entities have.
struct ExtendedListeners
{
    // Not counted, so the block does not remember its size; the result may be null.
    static void* operator new(std::size_t a_size) throw()
    {
        return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    hkSmallArray<hkpEntityActivationListener*> activationListeners;  // 00
    hkSmallArray<hkpEntityListener*>           entityListeners;      // 10
};

class hkpEntity : public hkReferencedObject
{
public:
    void AddEntityListener(hkpEntityListener* a_listener);
    void AddEntityActivationListener(hkpEntityActivationListener* a_listener);

    std::uint8_t       unk010[0x2A8];      // 010
    ExtendedListeners* extendedListeners;  // 2B8
};
