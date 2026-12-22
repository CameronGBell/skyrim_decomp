// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNullImplAudio: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// BSAudio: EXE_RTTI STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the destructor slot is declared
// BSAudioListener, audioListener, BSAudio::unk08: CRASHLOGGER_PDB(59818@2026.10.24); the layout's members
// a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BSAudioListener;

class BSAudio
{
public:
    BSAudio();  // callee at 0xcd4bb0
    virtual ~BSAudio();

    std::uint64_t    unk08;          // 08
    BSAudioListener* audioListener;  // 10
};
static_assert(sizeof(BSAudio) == 0x18, "BSAudio size");

// The audio backend that plays nothing.
class BSNullImplAudio : public BSAudio
{
public:
    // Adds nothing to the base.
    BSNullImplAudio() {}

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(BSNullImplAudio) == 0x18, "the allocation size the creator requests");
