// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x624840 BGSSaveLoadManager::Function624840
// Adapted bodies: BGSSaveLoadManager::SetDisplayPlayerID (header) follows the merged BGSSaveLoadManager_6245d0.cpp of this project
#include "BGSSaveLoadManager_624840.h"

// Draws a character id that the name table does not hold yet, records it and registers it.
void BGSSaveLoadManager::Function624840()
{
    CharacterKey key;
    RandomGenerator624840* generator = GetRandomGenerator1ea850();
    std::uint32_t id = GetRandomNumber(generator, 0xFFFFFFFF);
    const bool hasFlag = Function1bfa00(g_dataHandler219ded8, true);
    key.characterID = id;
    const std::uint32_t modded = hasFlag ? 1 : 0;
    key.isModded = modded;

    // NOTE: original draws again only while the id is both in the table and kNoCharacter,
    // so an id that is merely taken is kept.
    while (playerIDNameMap.Contains(key) && id == kNoCharacter) {
        static RandomGenerator624840 s_generator;
        id = GetRandomNumber(&s_generator, 0xFFFFFFFF);
        key.characterID = id;
    }

    if (lastPlayerID.Function632c20(key)) {
        lastPlayerID = key;
    }
    SetDisplayPlayerID(key);

    displayPlayerID = CharacterKey{ kNoCharacter, modded };

    Function629e70(key);
}
