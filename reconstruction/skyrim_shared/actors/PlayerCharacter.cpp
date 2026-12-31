// Source exposure: mixed (local binary analysis and public names).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Slot8 is synthesized from the bounded leaf template; Function1e6030 is original from the listing.
// PlayerCharacter: EXE_RTTI
// Slot8, Function1e6030: GUESS(low)
// member, padding, flags10: GUESS(low); storage names invented for the measured member offset
// 0x75c2b0 PlayerCharacter::Slot8
// SPDX-License-Identifier: CC0-1.0
// 0x1e6030 PlayerCharacter::Function1e6030
// 0x75d390 PlayerCharacter::Function75d390
// Code origin: Function75d390 original reconstruction from the pinned listing and community declarations (names only); no adapted body; original; Slot8 from template and Function1e6030 from the listing
// 0x756cb0 PlayerCharacter::Function756cb0
// 0x697450 PlayerCharacter::Function697450
// 0x2ef830 PlayerCharacter::Function2ef830
// 0x760600 PlayerCharacter::Function760600
// 0x67c210 PlayerCharacter::Function67c210
// Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "PlayerCharacter.h"
#include "../../unmapped/support/FreeFunction_549640.h"
#include "../../unmapped/support/FreeFunction_549720.h"
#include "../../unmapped/support/FreeFunction_549800.h"
// Slot8: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t PlayerCharacter::Slot8() const
{
    return 0x1;
}

void PlayerCharacter::Function1e6030(bool a_set)
{
    if (a_set) {
        flags10 |= 0x10;
    } else {
        flags10 &= ~0x10u;
    }
}

void PlayerCharacter::Function75d390()
{
    if (g_playerCharacterManager->unknown160 <= 0)
        return;
    if (sleepSeconds != 0)
        return;
    Function5d2080(&magicTarget, 0.0f);
}


std::uint32_t* PlayerCharacter::Function756cb0(std::uint32_t* a_out) const
{
    const std::uint32_t* src;
    if (selectedIndex < 15) {
        src = &selectionEntries[selectedIndex].value;
    } else {
        src = &g_defaultWord;
    }
    *a_out = *src;
    return a_out;
}

void PlayerCharacter::Function697450(Node697450* a_node, bool a_flag)
{
    if (!a_flag) {
        std::memset(g_collectedNodes, 0, sizeof(g_collectedNodes));
        g_collectedNodeCount = 0;
    }
    if (!a_node || !a_node->Slot3()) {
        return;
    }
    if (g_collectedNodeCount < 0x100) {
        g_collectedNodes[g_collectedNodeCount++] = a_node;
    }
    for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
        Function697450(a_node->children[i], true);
    }
}

void PlayerCharacter::Function2ef830(TESForm* a_form, bool a_flag)
{
    if (!GetCurrent3D()) {
        return;
    }

    BSTSmartPointer<BipedAnim> biped;
    if (this == g_actor31df300) {
        biped = GetBiped1(true);
        if (biped) {
            Function21a4b0(biped.get(), a_form, a_flag);
        }
        biped = GetBiped1(false);
    } else {
        biped = GetBiped2();
    }
    if (biped) {
        Function21a4b0(biped.get(), a_form, a_flag);
    }

    Actor* actor = AsActor();
    if (actor) {
        actor->UpdateAlpha();
    }
}

bool PlayerCharacter::Function760600()
{
    bool failed = false;
    if (g_playerCharacterManager->unknown160 > 0 || static_cast<std::uint8_t>(flagsE8 >> 31))
        return true;
    bool flag = ((g_controlMap31a5690->flags120 >> 2) & 1) == 0;
    if (Function68cbc0() != -1)
        flag = true;
    PlayerCamera* const camera = g_playerCamera31a5478;
    void* const view = camera->unkE8;
    if (camera->unk28 == view)
        flag = true;
    if ((flagsBE9 & 0x20) != 0) {
        flag = true;
    } else if (!flag) {
        {
            ObjectRefHandle handle;
            const ObjectRefPtr object(processF8->Function725300(handle));
            if (object) {
                failed = !object->ActivateRef(this, 0, nullptr, 1, flag);
            } else {
                failed = true;
            }
        }
        if (!failed)
            return true;
    }
    BSSoundHandle sound;
    extraList.Function164a90(&sound);
    BGSSoundDescriptorForm* const descriptor = Function5e9ae0();
    if (!sound.IsValid()) {
        if (descriptor) {
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, descriptor->descriptor, 0x10);
        }
    }
    if (!sound.IsPlaying())
        sound.Play();
    extraList.SetCreatureAwakeSound(sound);
    if (!failed) {
        if (!flag)
            return true;
    }
    return false;
}

void PlayerCharacter::Function67c210()
{
    MovementInterface67c210* const movement = movementController->FindInterface(g_movementInterfaceName324f0b0);
    if (!movement) {
        return;
    }
    bool desired = true;
    const bool current = movement->GetFlag();
    const bool processFlag = processF8->Function7013e0();
    bool second = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (graphHolder.GetAnimationGraphManagerImpl(manager)) {
        bool first = false;
        FixedStrings67c210* strings = Function1544f0();
        if (graphHolder.GetGraphVariableImpl3(strings->name568, first)) {
            desired = !first;
        }
        strings = Function1544f0();
        if (graphHolder.GetGraphVariableImpl3(strings->name570, second)) {
            desired = !first && !second;
        }
    }
    if (current != desired || processFlag != second) {
        if (desired) {
            eventSink.ProcessEvent(&Function549640(), nullptr);
        } else if (second) {
            eventSink.ProcessEvent(&Function549800(), nullptr);
        } else {
            eventSink.ProcessEvent(&Function549720(), nullptr);
        }
        processF8->Function701400(second);
    }
}
