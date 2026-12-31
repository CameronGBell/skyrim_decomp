// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44cea0 StateList44cea0::SetState
// CI hash: 0x44cea0 ?SetState@StateList44cea0@@QEAAXEE@Z
#include "StateList44cea0.h"

// Sets the state of a key; a key that is not in the list yet is added.
void StateList44cea0::SetState(std::uint8_t a_key, std::uint8_t a_state)
{
    std::uint32_t index = states.FindKey(a_key);
    if (index == kNotFound) {
        index = AppendState44d2e0(states);
        states[index].key = a_key;
    }
    states[index].state = a_state;
}
