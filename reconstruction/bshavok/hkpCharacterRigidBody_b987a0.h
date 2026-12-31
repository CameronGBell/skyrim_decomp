// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntityListener, hkpWorldPostSimulationListener, hkpRigidBody, hkpCharacterRigidBody: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveEntityListener, RemoveProperty, SupportInfo, unk00, body, listener, unk30, supportInfo: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener() {}
};

class hkpRigidBody : public hkReferencedObject
{
public:
    void RemoveEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4aca0
};

void RemoveProperty(hkpRigidBody* a_body, std::uint64_t& a_valueOut, std::uint32_t a_key);  // callee at 0xb5d770

struct SupportInfo
{
    std::uint8_t unk00[0x30];  // 00
};

class hkpCharacterRigidBody : public hkReferencedObject, public hkpEntityListener, public hkpWorldPostSimulationListener
{
public:
    virtual ~hkpCharacterRigidBody();

    hkpRigidBody*        body;         // 20
    hkReferencedObject*  listener;     // 28
    std::uint8_t         unk30[0x48];  // 30
    hkArray<SupportInfo> supportInfo;  // 78
};
