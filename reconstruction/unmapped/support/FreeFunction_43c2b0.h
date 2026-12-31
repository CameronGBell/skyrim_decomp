// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bscore/Unlock118990.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_9_o2.cpp:7
// Adapted bodies: GetAsNearestDetailDDSFile_43c2b0, from src/f4staging/f4blk_140680000_9_o2.cpp (0x140689110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// GetAsNearestDetailDDSFile_43c2b0, SEX_43c2b0, SEX_NONE_43c2b0, SEX_MALE_43c2b0, SEX_FEMALE_43c2b0, SEX_TOTAL_43c2b0, ID_43c2b0, GetDBID_fd3e10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's names with an address added here
// kPathSize_43c2b0, kMaxAge_43c2b0, kAgeStep_43c2b0, kText_18c0ca0, unk00, unk04, unk08, a_buffer, a_sex, a_age, a_path, a_id: GUESS(low)
// Unlock118990, Unlock118990::Function118990: from bscore/Unlock118990.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

// The sex a file is made for.
enum SEX_43c2b0
{
    SEX_NONE_43c2b0 = -1,
    SEX_MALE_43c2b0 = 0,
    SEX_FEMALE_43c2b0 = 1,
    SEX_TOTAL_43c2b0 = 2
};

// Guess: three words that stand for a file, filled from its path.
struct ID_43c2b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(ID_43c2b0) == 0xC, "ID_43c2b0 size");

constexpr std::size_t   kPathSize_43c2b0 = 260;
constexpr std::uint32_t kMaxAge_43c2b0 = 100;
constexpr std::uint32_t kAgeStep_43c2b0 = 10;

extern const char kText_18c0ca0[];  // data at 0x18c0ca0; the format of the name

bool GetDBID_fd3e10(const char* a_path, ID_43c2b0& a_id);  // callee at 0xfd3e10, declared only

const char* GetAsNearestDetailDDSFile_43c2b0(char* a_buffer, SEX_43c2b0 a_sex, std::uint32_t a_age,
    const char* a_path);  // compared: 0x43c2b0
