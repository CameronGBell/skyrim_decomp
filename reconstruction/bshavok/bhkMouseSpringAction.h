// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMouseSpringAction, bhkMouseSpringAction::CreateClone: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CreateClone, LoadBinary, SaveBinary, Unk_2B, Unk_2C, Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_bhkMouseSpringActionCount_3338790: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkSerializable_1082510.h"

extern std::uint32_t g_bhkMouseSpringActionCount_3338790;

// An action that pulls a body towards a point. The class of this name in unmapped/support/Globals_109f160.h is a
// placeholder that does not derive from NiObject.
class bhkMouseSpringAction : public bhkUnaryAction_1090d30
{
public:
    bhkMouseSpringAction() { ++g_bhkMouseSpringActionCount_3338790; }
    ~bhkMouseSpringAction() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x109f280
    void LoadBinary(NiStream& a_stream) override;                // 18
    void SaveBinary(NiStream& a_stream) override;                // 1B
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    void Unk_2E(bhkCinfo* a_cinfo) override;                     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F
};
static_assert(sizeof(bhkMouseSpringAction) == 0x20, "bhkMouseSpringAction size");
