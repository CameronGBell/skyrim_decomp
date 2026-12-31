// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoginState14305f0, ParseLoginState_14305f0: declared and labelled in the included FreeFunction_14305f0.h
// OptionalLoginState142fe40, m_value, m_hasValue: GUESS(low); a value with a flag that says whether it is there
// ReadLoginState_142fe40, a_name, a_value: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_14305f0.h"

#include <new>

// A login state that may be absent.
class OptionalLoginState142fe40
{
public:
    // Holds a copy of a_value.
    OptionalLoginState142fe40(const LoginState14305f0& a_value) :
        m_hasValue(true)
    {
        ::new (&m_value) LoginState14305f0(a_value);
    }

private:
    union
    {
        LoginState14305f0 m_value;  // 00; there only when m_hasValue is set
    };
    bool m_hasValue;  // 04
};
static_assert(sizeof(OptionalLoginState142fe40) == 8, "OptionalLoginState142fe40 size");

// Reads a login state from its name. The reader of the service's answers takes this function as its converter.
OptionalLoginState142fe40 ReadLoginState_142fe40(const char* a_name);  // compared: 0x142fe40
