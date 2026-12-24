// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x948740 ItemCard::SetForm
// CI hash: 0x948740 ?SetForm@ItemCard@@QEAAXPEAUItemCardForm@@@Z
// Adapted bodies: none.
#include "ItemCard_948740.h"

// Populate the display with the form's title, description and type-specific details.
void ItemCard::SetForm(ItemCardForm* form)
{
    ItemCardValue value;
    int type = 0;
    display->table->prepare(display, &object, nullptr, nullptr, 0);
    switch (form->kind) {
    case 0x77: {
        auto* shout = static_cast<ItemCardShout*>(form);
        int last = shout->lastWord();
        auto* spell = static_cast<unsigned>(last) <= 3 ? shout->words[last].spell : nullptr;
        bool hasTime = false;
        cooldown.assign(ItemCardEmpty, 0);
        type = 10;
// NOTE: Iteration assumes lastWord returns a valid final index or a negative value.
        for (int index = 0; index <= last; ++index) {
            if (hasTime) {
                cooldown.append(ItemCardSeparator);
            }
            const char* wordText = shout->wordText(index, false);
            auto* word = shout->words[index].word;
            if (wordText && *wordText && word->table->known(word)) {
                char wordKey[8], nameKey[16], knownKey[16], time[16];
                ItemCardFormat(wordKey, sizeof wordKey, ItemCardWordKey, index);
                ItemCardFormat(nameKey, sizeof nameKey, ItemCardNameKey, index);
                ItemCardFormat(knownKey, sizeof knownKey, ItemCardKnownKey, index);
                value.assign(word->name.table->title(&word->name));
                put(nameKey, value);
                value.assign(wordText);
                put(wordKey, value);
                value.assign((word->flags & 1) != 0);
                put(knownKey, value);
                if (!(word->flags & 1) && ItemCardPlayerRef->stats.stat(133) > 0.0f) {
                    value.assign(true);
                    put(ItemCardUnlockKey, value);
                }
                auto& stats = ItemCardPlayerRef->stats;
                float delay = static_cast<unsigned>(index) <= 3 ? shout->words[index].delay : 0.0f;
                ItemCardFormat(time, sizeof time, hasTime ? ItemCardNextTime : ItemCardFirstTime,
                    delay * stats.stat(86));
                cooldown.append(time);
                hasTime = true;
            }
        }
        shout->description.load(&text, ItemCardSource, ItemCardContext, nullptr, 0x43534544);
        if (!text.length()) {
            describe(spell, &text);
        }
        ItemCardFinish(&text);
        value.assign(cooldown.data ? cooldown.data : ItemCardEmpty);
        put(ItemCardCostKey, value);
        break;
    }
    case 0x15:
    case 0x16: {
        auto* spell = static_cast<ItemCardSpell*>(form);
        type = (spell->table->spellType(spell) == 2 || spell->table->spellType(spell) == 3) ? 13 : 7;
        value.assign(static_cast<double>(spell->table->castTime(spell)));
        put(ItemCardCastKey, value);
        value.assignCost(spell->price(ItemCardPlayerRef));
        put(ItemCardCostKey, value);
        text.assign(ItemCardEmpty, 0);
        if (form->kind == 0x16) {
            spell->description.load(&text, ItemCardSource, ItemCardContext, nullptr, 0x43534544);
        }
        if (!text.length()) {
            describe(spell, &text);
        }
        ItemCardFinish(&text);
        int school = spell->table->school(spell);
        if (school != -1) {
            float level = ItemCardPlayerRef->stats.stat(school);
            float base = 0, current = 0, required = 0;
            auto* skills = ItemCardPlayerRef->skills;
            skills->progress(school, &base, &current, &required, nullptr);
            value.assign(ItemCardSkillName(school));
            put(ItemCardSchoolKey, value);
            if (current == required) {
                level -= ItemCardLevelStep;
            }
            value.assign(static_cast<double>(level));
            put(ItemCardLevelKey, value);
            value.assign(static_cast<double>(current * 100.0f / required));
            put(ItemCardProgressKey, value);
        }
        auto* effect = spell->effect(5, false);
        unsigned minimum = effect ? effect->data->minimum : 0;
        auto* rank = minimum >= 100 ? ItemCardRanks[4].rank :
                     minimum >= 75  ? ItemCardRanks[3].rank :
                     minimum >= 50  ? ItemCardRanks[2].rank :
                     minimum >= 25  ? ItemCardRanks[1].rank : ItemCardRanks[0].rank;
        value.assign(rank->label);
        put(ItemCardRankKey, value);
        break;
    }
    case 0x12:
        type = 11;
        break;
    }
    value.assign(form->title());
    put(ItemCardTitleKey, value);
    value.assign(static_cast<double>(type));
    put(ItemCardTypeKey, value);
    value.assign(text.data ? text.data : ItemCardEmpty);
    put(ItemCardDescriptionKey, value);
}
