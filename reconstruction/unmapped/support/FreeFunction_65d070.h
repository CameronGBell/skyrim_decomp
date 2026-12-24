// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65d070, begin_65d070, prepare_65d070, g_optional_65d070, configure_65d070, current_65d070, update_65d070, g_manager_65d070, firstPass_65d070, secondPass_65d070, thirdPass_65d070, complete_65d070, flush_65d070, finish_65d070: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" {
    void begin_65d070();
    void prepare_65d070();
    extern void* g_optional_65d070;
    void configure_65d070(void*, bool, bool);
    void* current_65d070();
    void update_65d070(void*);
    extern void* g_manager_65d070;
    void firstPass_65d070(void*);
    void secondPass_65d070(void*);
    void thirdPass_65d070(void*);
    void complete_65d070();
    void flush_65d070();
    void finish_65d070(void*);
}

void Function65d070();
