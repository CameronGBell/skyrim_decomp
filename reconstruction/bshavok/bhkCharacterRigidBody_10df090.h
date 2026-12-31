// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp through the included headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterRigidBody: EXE_RTTI STANDIN; bhkCharacterRigidBody_10df110.h has a view of the class without its destructor
// instanceCount: GUESS(low); as in that header
// Unk_2E, Unk_2F, a_value, a_created: as in the included header, labelled there
// bhkSerializable, bhkCinfo: from bhkSerializable_10828c0.h, labelled there
#pragma once

#include "bhkSerializable_10828c0.h"

// The wrapper of a Havok character body.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    ~bhkCharacterRigidBody() override;  // 00, compared: 0x10df090

    void      Unk_2E(bhkCinfo* a_value) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t instanceCount;  // data at 0x33399a8
};
static_assert(sizeof(bhkCharacterRigidBody) == 0x20, "bhkCharacterRigidBody size");
