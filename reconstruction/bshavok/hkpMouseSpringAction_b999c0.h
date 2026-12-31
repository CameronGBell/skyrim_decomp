// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpUnaryAction, hkpMouseSpringAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpUnaryAction::name, hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// text, unk08, g_mouseSpringActionName, positionInBody, positionInWorld, springDamping, springElasticity, maxRelativeForce, objectDamping, shapeKey, callbacks: GUESS(low); offsets and sizes are from the listing
// NamePtr: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpUnaryAction (hkpAction)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NamePtr
{
    NamePtr& operator=(const char* a_text);  // callee at 0xaa77f0
    const char* text;  // 00
};
class hkpEntity;
class hkpUnaryAction
{
public:
    hkpUnaryAction(hkpEntity* a_entity, std::uint64_t a_userData);  // callee at 0xb500c0
    virtual ~hkpUnaryAction();
    std::uint8_t unk08[0x20];  // 08
    NamePtr      name;         // 28
    hkpEntity*   entity;       // 30
};
template <class T>
struct hkArray
{
    // Starts empty.
    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
extern const char g_mouseSpringActionName[];
class hkpMouseSpringAction : public hkpUnaryAction
{
public:
    explicit hkpMouseSpringAction(hkpEntity* a_entity);
    virtual ~hkpMouseSpringAction();
    __m128         positionInBody;    // 40
    __m128         positionInWorld;   // 50
    float          springDamping;     // 60
    float          springElasticity;  // 64
    float          maxRelativeForce;  // 68
    float          objectDamping;     // 6C
    std::uint32_t  shapeKey;          // 70
    hkArray<void*> callbacks;         // 78
};
