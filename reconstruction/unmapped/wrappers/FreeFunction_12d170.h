// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12d170, Callee12d170: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

std::uint8_t* Callee12d170(std::uint8_t* a_dst, const std::uint8_t* a_src, std::size_t a_len);

// Copies the byte range [a_first, a_last) backwards ending at a_dstEnd.
std::uint8_t* Function12d170(const std::uint8_t* a_first, const std::uint8_t* a_last, std::uint8_t* a_dstEnd);
