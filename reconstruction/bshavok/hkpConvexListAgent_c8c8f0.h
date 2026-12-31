// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionDispatcher, hkpContactMgr, hkpGskfAgent, hkpConvexListAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput::dispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Transform, SetMulInverseMul, hkpGskCache, Init, unk10, cache, timeOfSeparatingNormal, unk28, separation, unk40, inGskMode, isStreamModified: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpGskfAgent (hkpGskBaseAgent, hkpIterativeLinearCastAgent, hkpCollisionAgent); hkpConvexListAgent (hkpPredGskfAgent)
// hkpGskCache::vertices, hkpGskCache::dimA, hkpGskCache::dimB, hkpGskCache::bitField, hkpGskCache::gskFlags: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpCollisionDispatcher;
class hkpContactMgr;

struct hkpCollisionInput
{
    hkpCollisionDispatcher* dispatcher;  // 00
};

struct Transform : public hkTransform
{
    void SetMulInverseMul(const hkTransform& a_first, const hkTransform& a_second);  // callee at 0xaa4460
};

struct hkpGskCache
{
    void Init(const hkpShape* a_shapeA, const hkpShape* a_shapeB, const hkTransform& a_aFromB);  // callee at 0xc95760

    std::uint16_t vertices[4];  // 0
    std::uint8_t  dimA;         // 8
    std::uint8_t  dimB;         // 9
    std::uint8_t  bitField;     // A
    std::uint8_t  gskFlags;     // B
};

class hkpGskfAgent : public hkReferencedObject
{
public:
    hkpGskfAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, hkpContactMgr* a_manager);  // callee at 0xcc3720
    virtual ~hkpGskfAgent();

    std::uint8_t unk10[0x8];              // 10
    hkpGskCache  cache;                   // 18
    float        timeOfSeparatingNormal;  // 24
    std::uint8_t unk28[0x14];             // 28
    float        separation;              // 3C
    std::uint8_t unk40[0x50];             // 40
};

class hkpConvexListAgent : public hkpGskfAgent
{
public:
    hkpConvexListAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    virtual ~hkpConvexListAgent();

    hkpCollisionDispatcher* dispatcher;        // 90
    hkBool                  inGskMode;         // 98
    hkBool                  isStreamModified;  // 99
};
