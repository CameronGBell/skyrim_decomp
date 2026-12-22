// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159f770, Function15a6bb0, gLastErrorCode, gLastErrorMessage, gLastErrorSourceFile, kLastErrorCapacity, kLengthCheckLine: GUESS(low)
// Owner: none established; it may belong to a linked library and not to the game.
#pragma once

#include <cstdint>
#include <string>

// Size of the buffer that keeps the first error message.
constexpr std::uint32_t kLastErrorCapacity = 0x100;

// The source line reported with a message that is too long.
constexpr std::int32_t kLengthCheckLine = 67;

extern std::int32_t gLastErrorCode;
extern char gLastErrorMessage[kLastErrorCapacity];
extern const char gLastErrorSourceFile[];

// Receives a source file and line when a check fails.
void Function15a6bb0(const char* a_file, std::int32_t a_line);  // 0x15a6bb0

// Records an error code and message unless one is already recorded.
void Function159f770(std::int32_t a_code, std::string a_message);  // compared: 0x159f770
