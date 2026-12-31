// Source exposure: binary-analysis (the pinned image listing; bscore/MemoryContextScope.h).
// Code origin: original reconstruction from the pinned image listing, using bscore/MemoryContextScope.h.
// SPDX-License-Identifier: CC0-1.0
// MemoryContextScope, t_memoryContext: from bscore/MemoryContextScope.h, labelled there
// Function1493090, UserFlag_1493090, Variable_1493090, TypeInfo_1493090: GUESS(low) STANDIN
// GetVariables, FindVariable, unk00, name00, unk08, parent10, unk18, linkValidState, userFlagCount, variableCount, unk24, data30, a_self, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryContextScope.h"

struct UserFlag_1493090
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(UserFlag_1493090) == 0x8, "UserFlag_1493090 size");

struct Variable_1493090
{
    const char*   name00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(Variable_1493090) == 0x10, "Variable_1493090 size");

struct TypeInfo_1493090
{
    // Returns the variable descriptor table located immediately after the user flags.
    const Variable_1493090* GetVariables() const
    {
        const void* raw = data30 + userFlagCount;
        return static_cast<const Variable_1493090*>(raw);
    }

    // Binary-searches this type's sorted variable table for a_name.
    const Variable_1493090* FindVariable(const char* a_name) const
    {
        const Variable_1493090* const vars = GetVariables();
        const std::uint32_t           count = variableCount;
        const Variable_1493090*       found = nullptr;
        if (count != 0u) {
            std::uint32_t lo = 0u;
            std::uint32_t hi = count;
            do {
                const std::uint32_t           mid = (hi + lo) >> 1;
                const Variable_1493090* const entry = &vars[mid];
                const int                     cmp = _stricmp(a_name, entry->name00);
                if (cmp < 0) {
                    hi = mid;
                } else if (cmp > 0) {
                    lo = mid + 1u;
                } else {
                    found = entry;
                }
            } while (lo < hi && found == nullptr);
        }
        return found;
    }

    std::uint64_t     unk00[2];            // 00
    TypeInfo_1493090* parent10;            // 10
    std::uint64_t     unk18;               // 18
    std::uint32_t     linkValidState : 2;  // 20
    std::uint32_t     userFlagCount : 6;   // 20
    std::uint32_t     variableCount : 10;  // 20
    std::uint32_t     unk24[3];            // 24
    UserFlag_1493090* data30;              // 30
};
static_assert(offsetof(TypeInfo_1493090, parent10) == 0x10, "TypeInfo_1493090::parent10 offset");
static_assert(offsetof(TypeInfo_1493090, data30) == 0x30, "TypeInfo_1493090::data30 offset");

std::uint32_t Function1493090(const TypeInfo_1493090* a_self, const char* const* a_name);  // compared: 0x1493090
