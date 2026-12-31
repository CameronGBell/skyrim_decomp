// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol-file names; through NiObject.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x157c870 (reconstruction/gamebryo/nianimation/BSNiAlphaPropertyTestRefController_157c870.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb03f0 NiPSysGravityFieldModifier::CreateClone
// NiPSysGravityFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CopyMembers, SetDirection, direction, unitDirection: GUESS(low)
// NiPSysFieldModifier: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiObject.h"
#include "../nimain/NiPoint3_2dfa60.h"

class NiPSysFieldModifier : public NiObject
{
public:
	NiPSysFieldModifier();
	void CopyMembers(NiPSysFieldModifier* a_dest, NiCloningProcess& a_cloning);

	std::uint8_t unk10[0x40];  // 10
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");

class NiPSysGravityFieldModifier : public NiPSysFieldModifier
{
public:
	static void* operator new(std::size_t a_size)
	{
		return MemoryManager::Instance().Allocate(a_size, 0, false);
	}

	NiPSysGravityFieldModifier();
	NiObject* CreateClone(NiCloningProcess& a_cloning) override;

	void SetDirection(const NiPoint3& a_direction);

private:
	NiPoint3 direction;      // 50
	NiPoint3 unitDirection;  // 5C
};
static_assert(sizeof(NiPSysGravityFieldModifier) == 0x68, "NiPSysGravityFieldModifier size");
