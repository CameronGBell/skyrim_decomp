// Source exposure: mixed (pinned image listing; the toolchain standard library headers).
// Code origin: original declaration written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_13c390, a_text, a_textSize, a_startAt, a_set, a_setSize: GUESS(low); finds the first character outside a set
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

std::size_t Function_13c390(const char* a_text, std::size_t a_textSize, std::size_t a_startAt, const char* a_set, std::size_t a_setSize);
