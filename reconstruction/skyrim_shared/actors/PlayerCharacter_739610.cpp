// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x739610 PlayerCharacter_739610::GetArmorValue
// Adapted bodies: none.
// InventoryVisitor_739610: GUESS(low) STANDIN; the visitor base, only the slots before the armor visitor's own
// ArmorRatingVisitor_739610: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; ArmorRatingVisitorBase in an unnamed namespace in the names map, its virtual table at 0x1923e38
// ArmorRatingVisitor_739610::Visit: CRASHLOGGER_PDB(59818@2026.10.24); named Visit in the names map
// CountsArmor, Visited, VisitorSlot02, VisitorSlot03: GUESS(low); slots 2 to 5 of the visitor table
// player, total, skillValue, lightMultiplier, heavyMultiplier, a_player, a_entry, a_object, armor, multiplier, rating, visitor: GUESS(low)
// kModArmorRating, kArmorPerks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSEntryPoint.h, RE/A/ActorValues.h
// kLightArmorSkill, kHeavyArmorSkill: GUESS(low)
#include "PlayerCharacter_739610.h"

namespace
{
    // The perk entry point that modifies an armor rating.
    constexpr std::uint32_t kModArmorRating = 0x55;
    // guess: the skills and value the visitor weighs ratings by.
    constexpr std::uint32_t kLightArmorSkill = 0xC;
    constexpr std::uint32_t kHeavyArmorSkill = 0xB;
    constexpr std::uint32_t kArmorPerks = 0x41;

    // A visitor over inventory entries.
    class InventoryVisitor_739610
    {
    public:
        virtual ~InventoryVisitor_739610() {}                          // 00
        virtual bool Visit(InventoryEntryData_739610* a_entry) = 0;    // 01
        virtual void VisitorSlot02();                                  // 02
        virtual void VisitorSlot03();                                  // 03
    };

    // Adds up the armor rating of the entries it visits, weighed by the player's armor skills.
    class ArmorRatingVisitor_739610 : public InventoryVisitor_739610
    {
    public:
        explicit ArmorRatingVisitor_739610(PlayerCharacter_739610& a_player) : player(&a_player)
        {
            skillValue = a_player.GetActorValue(kArmorPerks);
            lightMultiplier = a_player.GetArmorRatingSkillMultiplier(a_player.GetActorValue(kLightArmorSkill));
            heavyMultiplier = a_player.GetArmorRatingSkillMultiplier(a_player.GetActorValue(kHeavyArmorSkill));
        }

        ~ArmorRatingVisitor_739610() override {}  // 00

        // Adds the entry's rating when it is a worn armor that is not clothing.
        bool Visit(InventoryEntryData_739610* a_entry) override  // 01
        {
            TESForm* object = a_entry->object;
            if (object && object->formType == kArmorFormType) {
                TESObjectARMO_739610* armor = static_cast<TESObjectARMO_739610*>(object);
                if (armor->armorType != TESObjectARMO_739610::kClothing && CountsArmor(armor)) {
                    const float multiplier = armor->GetSkill() == kLightArmorSkill ? lightMultiplier : heavyMultiplier;
                    float rating = a_entry->GetArmorRating_2295e0(skillValue, multiplier);
                    HandleEntryPoint(kModArmorRating, player, armor, &rating);
                    total += rating;
                    Visited(armor);
                }
            }
            return true;
        }

        virtual bool CountsArmor(TESObjectARMO_739610* a_object);  // 04
        virtual void Visited(TESObjectARMO_739610* a_object);      // 05

        PlayerCharacter_739610* player;                   // 08
        float                   total{ 0.0f };            // 10
        float                   skillValue{ 0.0f };       // 14
        float                   lightMultiplier{ 0.0f };  // 18
        float                   heavyMultiplier{ 0.0f };  // 1C
    };
}

// Returns the armor rating the entry gives the player.
float PlayerCharacter_739610::GetArmorValue(InventoryEntryData_739610* a_entry)
{
    ArmorRatingVisitor_739610 visitor(*this);
    visitor.Visit(a_entry);
    return visitor.total;
}
