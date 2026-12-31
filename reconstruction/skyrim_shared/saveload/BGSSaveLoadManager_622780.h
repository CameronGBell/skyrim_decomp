// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x622780 BGSSaveLoadManager::Function622780
// BGSSaveLoadManager: EXE_RTTI
// Function622780, a_arg, a_arg2: GUESS(low); named after the address, signature from the listing and from the caller 0x6145c0
// BGSSaveLoadManager::Save_Impl, a_deviceID, a_outputStats, a_fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x6227f0
// BGSSaveLoadManager::OpenSaveFile622390, Function623a00, a_entry, path, readFlags, openMode: GUESS(low)
// BGSSaveLoadFileEntry, SaveFileReader6149f0: from skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <memory>

class BGSSaveLoadFileEntry;
class SaveFileReader6149f0;  // BGSSaveLoadFileEntry_6149f0.h

class BGSSaveLoadManager
{
public:
    std::unique_ptr<SaveFileReader6149f0> OpenSaveFile622390(const char* path, std::uint64_t readFlags, std::uint32_t openMode);
    bool Save_Impl(std::int32_t a_deviceID, std::uint32_t a_outputStats, const char* a_fileName);  // callee at 0x6227f0
    void Function623a00(BGSSaveLoadFileEntry* a_entry);                                            // callee at 0x623a00
    // a_arg2 is handed in by the caller 0x6145c0; the function does not read it.
    void Function622780(void* a_arg, std::uint32_t a_arg2);  // compared: 0x622780
};
