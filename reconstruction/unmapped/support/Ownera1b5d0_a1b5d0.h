// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa16c30 (unmapped/support/Ownera16c30_a16c30): source copied, names replaced by placeholders.
// Ownera1b5d0, Ownera1b5d0::ClearAlias, Ownera1b5d0::ClearAliasAction, Ownera1b5d0::WriteLog, Hosta1b5d0, Aliasa1b5d0, Targeta1b5d0, kText199a868, kSeverity, Ownera1b5d0::IsOptional, Ownera1b5d0::kOptionalBit, unk00, owner, unk18, flags: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_alias, a_flags, a_host, a_owner, a_severity, a_stackId, a_text: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta1b5d0;
struct Targeta1b5d0;

// The script alias; only its owner pointer and flag word are read.
struct Aliasa1b5d0
{
    std::uint64_t unk00[2];  // 00
    Targeta1b5d0* owner;     // 10
    std::uint32_t unk18;     // 18
    std::uint32_t flags;     // 1C
};
static_assert(offsetof(Aliasa1b5d0, owner) == 0x10, "owner offset");
static_assert(offsetof(Aliasa1b5d0, flags) == 0x1C, "flags offset");

extern const char kText199a868[];  // not yet defined in this repository

// guess: placeholder for the script native that clears an alias.
class Ownera1b5d0
{
public:
    // Clears the alias through its owner when it has one and the alias is optional; otherwise writes an error
    // text to the script log (an alias without an owner is left alone).
    static void ClearAlias(Hosta1b5d0* a_host, std::uint32_t a_stackId, Aliasa1b5d0* a_alias);

    // Tells whether the alias flags mark the alias as optional (bit 1).
    static bool IsOptional(std::uint32_t a_flags) { return (a_flags >> kOptionalBit) & 1; }

    static constexpr std::uint32_t kOptionalBit = 1;

    // Not reconstructed here (0x3d4bc0): clears the alias on its owner.
    static void ClearAliasAction(Targeta1b5d0* a_owner, Aliasa1b5d0* a_alias);

    // Not reconstructed here (0x9cf840): writes a script log line for the alias.
    static void WriteLog(Aliasa1b5d0* a_alias, const char* a_text, Hosta1b5d0* a_host, std::uint32_t a_stackId,
                         std::uint32_t a_severity);
};
