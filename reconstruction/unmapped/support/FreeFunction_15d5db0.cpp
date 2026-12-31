// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d5db0 thunk_check_string_buffer_state_15d5db0
// Adapted bodies: none
#include "FreeFunction_15d5db0.h"

// Implements thunk_check_string_buffer_state_15d5db0 matching the pinned binary behavior.
extern "C" std::uint64_t check_string_buffer_state();

// thunk_check_string_buffer_state_15d5db0: GUESS(low)
extern "C" std::uint64_t thunk_check_string_buffer_state_15d5db0(thunk_check_string_buffer_state_15d5db0_State* state) {
    std::uint64_t helper_result = check_string_buffer_state();
    state->field_b8 = state->field_c8;
    return helper_result;
}
