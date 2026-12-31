// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// thunk_check_string_buffer_state_15d5db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// thunk_check_string_buffer_state_15d5db0: GUESS(low)
struct thunk_check_string_buffer_state_15d5db0_State {
    std::uint8_t gap_0[0xb8]; // +0x00
    std::uint64_t field_b8;   // +0xb8
    std::uint8_t gap_c0[0x8]; // +0xc0
    std::uint64_t field_c8;   // +0xc8
};

extern "C" std::uint64_t thunk_check_string_buffer_state_15d5db0(thunk_check_string_buffer_state_15d5db0_State* state);
