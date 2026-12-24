// Source exposure: binary-analysis (the pinned image listing and the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc849b0 (unmapped/support/hkpCapsuleCapsuleAgent_c849b0): source copied, names replaced by placeholders.
// hkpCapsuleTriangleAgent: EXE_RTTI; class name as the image's type descriptor gives it
// hkpCapsuleTriangleAgent::Unk_01, hkpCapsuleTriangleAgent::Unk_02, hkpCapsuleTriangleAgent::Unk_03, hkpCapsuleTriangleAgent::Unk_04, hkpCapsuleTriangleAgent::Unk_05, hkpCapsuleTriangleAgent::Unk_06, hkpCapsuleTriangleAgent::ReleaseContactPointsAndDelete, ContactMgrc85910, ContactMgrc85910::Unk_00, ContactMgrc85910::Unk_01, ContactMgrc85910::Unk_02, ContactMgrc85910::Unk_03, ContactMgrc85910::Unk_04, ContactMgrc85910::ReleaseContactPoint, unk08, contactMgr, contactPointIds, kContactPointCount: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_id: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The object that hands out the contact points; the slot that gives one back is named, the slots before it are placeholders.
class ContactMgrc85910
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void ReleaseContactPoint(std::uint16_t a_id, void* a_arg);  // 05
};

class hkpCapsuleTriangleAgent
{
public:
    static constexpr std::uint32_t kContactPointCount = 3;

    virtual ~hkpCapsuleTriangleAgent();  // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06

    // Gives back every contact point that is in use, then deletes the agent.
    virtual void ReleaseContactPointsAndDelete(void* a_arg);  // 07

    std::uint64_t unk08;                                 // 08
    ContactMgrc85910* contactMgr;                        // 10
    std::uint16_t contactPointIds[kContactPointCount];    // 18
};
