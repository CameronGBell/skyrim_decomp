// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header; the public Fallout 4 sibling decompilation).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_a_f4.cpp:71 resembles IUIMessageData::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// KinectUserEventData: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table
// IUIMessageData: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one 16-bit field there, declared here as two separate bytes
// unk09: GUESS(low); the second of those bytes
// KinectUserEventData::unk10, KinectUserEventData::unk18: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

// The data attached to a menu message.
class IUIMessageData
{
public:
    // Starts with both bytes clear.
    IUIMessageData() : unk08(0), unk09(0) {}
    virtual ~IUIMessageData();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(offsetof(IUIMessageData, unk08) == 0x08, "IUIMessageData::unk08 offset");
static_assert(offsetof(IUIMessageData, unk09) == 0x09, "IUIMessageData::unk09 offset");
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Two strings that describe a Kinect event.
class KinectUserEventData : public IUIMessageData
{
public:
    BSFixedString unk10;  // 10
    BSFixedString unk18;  // 18
};
static_assert(offsetof(KinectUserEventData, unk10) == 0x10, "KinectUserEventData::unk10 offset");
static_assert(offsetof(KinectUserEventData, unk18) == 0x18, "KinectUserEventData::unk18 offset");
static_assert(sizeof(KinectUserEventData) == 0x20, "the allocation size the creator requests");
