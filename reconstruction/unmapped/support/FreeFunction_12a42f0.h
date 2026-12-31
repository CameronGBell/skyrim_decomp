// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the wait follows the merged Account_12a3ca0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::Set, from the merged bssystem/Download_1292e50.h, with the bounded copy that this code calls
// Function12a42f0, a_agent, a_first, a_second, Wait_12b2be0, a_requestId, kNoAnswer12a42f0, kNotSent12a42f0, kNotReady12a42f0: GUESS(low); the names of the enumerators are not known
// AccountAgent, RetrieveExternalAccount_12a4600, TextsCallback_12a4600, BSPlatform::BNetResult: declared and labelled in FreeFunction_12a4600.h or in the headers it includes
// BSString, Set, a_text, a_length, AllocateBlock630bb0, ClampLength630bb0, Smaller630bb0, BufferRelease_5865d0, Function10c1d0, CheckedCopy12b1c40, Copy: from the included headers, labelled there
// length, limit, size, old, release: GUESS(low); named as in the merged Download_1292e50.h
#pragma once

#include <string.h>

#include <cstdint>

#include "../../bscore/BSStringT_630bb0.h"
#include "../../bscore/BSString_10d710.h"
#include "../buffers/CheckedCopy12b1c40.h"
#include "FreeFunction_12a4600.h"

// The results that the function gives itself.
constexpr BSPlatform::BNetResult kNotSent12a42f0 = static_cast<BSPlatform::BNetResult>(1);
constexpr BSPlatform::BNetResult kNoAnswer12a42f0 = static_cast<BSPlatform::BNetResult>(2);
constexpr BSPlatform::BNetResult kNotReady12a42f0 = static_cast<BSPlatform::BNetResult>(3);

// Waits until the request with this number is finished.
std::int32_t Wait_12b2be0(std::uint64_t a_requestId);  // callee at 0x12b2be0; the merged Account_12a3ca0.h describes its results

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; a_length
// limits the number of characters when it is not zero.
// Returns whether length, the number of characters to copy, is not zero.
// The functions of the online services have a bounded copy of their own, CheckedCopy12b1c40::Copy, where the rest of the game has Function10c240. The merged Download_1292e50.h has this function with the copy of another module.
// BUG: original does not handle a failed allocation: the old block is not given back, and length wraps around, so that the result is true.
// BUG: original does not handle an a_length of 0xFFFFFFFF: size wraps around to zero, and length to 0xFFFFFFFF.
inline bool BSString::Set(const char* a_text, std::uint32_t a_length)
{
    std::uint32_t       length = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_length ? a_length : length;
    std::uint32_t       size = limit + 1;
    char* const         old = _data;
    if (size > _capacity) {
        _capacity = ClampLength630bb0(AllocateBlock630bb0(size, _data));
        size = Smaller630bb0<std::uint32_t>(size, _capacity);
    }
    if (size <= length) {
        length = size - 1;
    }
    if (_data) {
        if (a_text) {
            if (_capacity >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to the other copy.
                if (_data > a_text && _data <= a_text + length) {
                    Function10c1d0(_data, _capacity, a_text, length);
                } else if (_data != a_text) {
                    CheckedCopy12b1c40::Copy(_data, _capacity, a_text, length);
                }
                _data[length] = 0;
                _size = ClampLength630bb0(length);
            } else {
                _size = 0;
            }
        } else if (size) {  // zero only when a_length is 0xFFFFFFFF and the sum above wrapped around
            _data[0] = 0;
            _size = 0;
        } else {
            _data = nullptr;
            _size = 0;
            _capacity = 0;
        }
        if (old != _data && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return length != 0;
}
// Asks for the external account and waits for the reply. The two texts of the reply go to a_first and a_second; both are empty when there is none.
BSPlatform::BNetResult Function12a42f0(AccountAgent* a_agent, BSString* a_first, BSString* a_second);  // compared: 0x12a42f0
