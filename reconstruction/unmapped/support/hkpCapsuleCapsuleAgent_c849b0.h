// Source exposure: binary-analysis (the pinned image listing and the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpCapsuleCapsuleAgent: EXE_RTTI; class name as the image's type descriptor gives it
// hkpCapsuleCapsuleAgent::Unk_01, hkpCapsuleCapsuleAgent::Unk_02, hkpCapsuleCapsuleAgent::Unk_03, hkpCapsuleCapsuleAgent::Unk_04, hkpCapsuleCapsuleAgent::Unk_05, hkpCapsuleCapsuleAgent::Unk_06, hkpCapsuleCapsuleAgent::ReleaseContactPointsAndDelete, ContactMgrc849b0, ContactMgrc849b0::Unk_00, ContactMgrc849b0::Unk_01, ContactMgrc849b0::Unk_02, ContactMgrc849b0::Unk_03, ContactMgrc849b0::Unk_04, ContactMgrc849b0::ReleaseContactPoint, unk08, contactMgr, contactPointIds, kContactPointCount: GUESS(low) STANDIN; only what the code uses is declared
// a_arg, a_id: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The object that hands out the contact points; the slot that gives one back is named, the slots before it are placeholders.
class ContactMgrc849b0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void ReleaseContactPoint(std::uint16_t a_id, void* a_arg);  // 05
};

class hkpCapsuleCapsuleAgent
{
public:
    static constexpr std::uint32_t kContactPointCount = 3;

    virtual ~hkpCapsuleCapsuleAgent();  // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06

    // Gives back every contact point that is in use, then deletes the agent.
    virtual void ReleaseContactPointsAndDelete(void* a_arg);  // 07

    std::uint64_t unk08;                                 // 08
    ContactMgrc849b0* contactMgr;                        // 10
    std::uint16_t contactPointIds[kContactPointCount];    // 18
};
