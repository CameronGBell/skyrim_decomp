// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CraftingSubMenus, CraftingSubMenus::AlchemyMenu, CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor: EXE_RTTI
// PlayerView91d9a0, PlayerView91d9a0::unk000, PlayerView91d9a0::unkBEB, PlayerView91d9a0::flagBEB, g_player_91d9a0: GUESS(low) STANDIN; the object at 0x3230778 with the one flag used here
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerView91d9a0
{
    std::uint8_t unk000[0xBEB];  // 000
    std::uint8_t unkBEB : 7;     // BEB
    std::uint8_t flagBEB : 1;    // BEB, bit 7
};
static_assert(sizeof(PlayerView91d9a0) == 0xBEC, "PlayerView91d9a0::flagBEB offset");

extern PlayerView91d9a0* g_player_91d9a0;  // rva: 0x3230778

namespace CraftingSubMenus
{
    class AlchemyMenu
    {
    public:
        class ModEffectivenessFunctor
        {
        public:
            ModEffectivenessFunctor();

            // The player's flag holds only while the functor lives.
            virtual ~ModEffectivenessFunctor() { g_player_91d9a0->flagBEB = 0; }  // 00
        };
        static_assert(sizeof(ModEffectivenessFunctor) == 0x8, "the size the deleting destructor frees");
    };
}
