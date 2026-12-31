// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through SkyrimVM.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StackHandle9c1b00: GUESS(low) STANDIN; only what these functions need is declared
// WriteValue, Save, stackID, vm: GUESS(low); offsets and sizes are from the listing
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/SkyrimVM.h"

class BSStorage;
// Writes four bytes; 0 means that it worked.
std::uint32_t WriteValue(BSStorage* a_storage, std::uint32_t a_value);  // callee at 0x9b0ce0

// Names a stack of a script machine.
class StackHandle9c1b00
{
public:
    bool Save(BSStorage* a_storage) const;

    std::uint32_t               stackID;  // 00
    BSScript::IVirtualMachine*  vm;       // 08
};
