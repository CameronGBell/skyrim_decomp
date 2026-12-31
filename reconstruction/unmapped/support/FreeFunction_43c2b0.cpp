// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bscore/Unlock118990.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_9_o2.cpp:7
// Adapted bodies: GetAsNearestDetailDDSFile_43c2b0, from src/f4staging/f4blk_140680000_9_o2.cpp (0x140689110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x43c2b0 GetAsNearestDetailDDSFile_43c2b0
// CI hash: 0x43c2b0 ?GetAsNearestDetailDDSFile_43c2b0@@YAPEBDPEADW4SEX_43c2b0@@IPEBD@Z
// id, result, baseName, extension, sexChar, nearestAge: GUESS(low); names of locals chosen here
#include "FreeFunction_43c2b0.h"

#include <cstring>

#include "../../bscore/Unlock118990.h"

// Writes to the buffer the name of the detail texture for this sex and age, made from the path without its extension.
// When there is no such file, the tens of years are tried instead: from the nearest one, not above the age, down to
// ten. Returns the buffer when a file was found, else null.
const char* GetAsNearestDetailDDSFile_43c2b0(char* a_buffer, SEX_43c2b0 a_sex, std::uint32_t a_age, const char* a_path)
{
    ID_43c2b0 id = {0, 0, 0};  // filled by GetDBID_fd3e10; only its answer is used here
    const char* result = nullptr;
    if (a_path && a_age <= kMaxAge_43c2b0 && a_sex < SEX_TOTAL_43c2b0 && a_sex != SEX_NONE_43c2b0) {
        char baseName[kPathSize_43c2b0];
        strcpy_s(baseName, sizeof(baseName), a_path);
        char* extension = std::strrchr(baseName, '.');
        if (extension) {
            *extension = 0;
            char sexChar = 'M';
            if (a_sex == SEX_FEMALE_43c2b0) {
                sexChar = 'F';
            }
            Unlock118990::Function118990(a_buffer, kPathSize_43c2b0, kText_18c0ca0, baseName, sexChar, a_age);
            if (GetDBID_fd3e10(a_buffer, id)) {
                result = a_buffer;
            } else {
                // BUG: under ten years the search starts at 0; when that file is missing too, the age wraps around
                // and the loop goes on with huge numbers.
                std::uint32_t nearestAge = a_age / kAgeStep_43c2b0 * kAgeStep_43c2b0;
                do {
                    Unlock118990::Function118990(
                        a_buffer, kPathSize_43c2b0, kText_18c0ca0, baseName, sexChar, nearestAge);
                    if (GetDBID_fd3e10(a_buffer, id)) {
                        result = a_buffer;
                    }
                    nearestAge -= kAgeStep_43c2b0;
                } while (!result && nearestAge);
            }
        }
    }
    return result;
}
