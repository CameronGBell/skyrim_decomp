// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, PlayerCharacter::CheckPoisonWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, TESObjectWEAP: STANDIN EXE_RTTI; class names for dynamic_cast RTTI descriptors
// PoisonItem, PoisonEntryData, PoisonProcess, g_msgNoWeapon, g_msgCannotPoison, g_msgAlreadyPoisoned, g_msgConfirmPoison, g_poisonFmt, g_btnOk, g_btnYes, g_btnNo, PoisonPromptCallback, unk00, unk08, unkF8, unk100, object00, currentProcessF8, pendingPoison978, animationType19D, GetEquippedWeapon, GetPoison, GetDisplayName, FormatPoisonMsg, ShowPoisonMsgBox, a_leftHand, a_buffer, a_size, a_fmt, a_msg, a_callback, a_unk1, a_unk2, a_unk3, a_btn1, a_btn2, a_poison: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PoisonItem {};

class TESBoundObject {
public:
    virtual ~TESBoundObject();
};

class TESObjectWEAP : public TESBoundObject {
public:
    std::uint8_t unk08[0x195];
    std::uint8_t animationType19D;
};
static_assert(offsetof(TESObjectWEAP, animationType19D) == 0x19D, "TESObjectWEAP::animationType19D offset");

struct PoisonEntryData {
    TESBoundObject* object00;

    void* GetPoison();
    const char* GetDisplayName();
};

struct PoisonProcess {
    PoisonEntryData* GetEquippedWeapon(bool a_leftHand);
};

extern const char* g_msgNoWeapon;
extern const char* g_msgCannotPoison;
extern const char* g_msgAlreadyPoisoned;
extern const char* g_msgConfirmPoison;
extern const char g_poisonFmt[];
extern const char* g_btnOk;
extern const char* g_btnYes;
extern const char* g_btnNo;

void PoisonPromptCallback(std::uint8_t);
void FormatPoisonMsg(char* a_buffer, std::size_t a_size, const char* a_fmt, ...);
void ShowPoisonMsgBox(const char* a_msg, void (*a_callback)(std::uint8_t), std::uint32_t a_unk1, std::uint32_t a_unk2, std::uint32_t a_unk3, const char* a_btn1, const char* a_btn2, ...);

class PlayerCharacter {
public:
    std::uint8_t unk00[0xF8];
    PoisonProcess* currentProcessF8;
    std::uint8_t unk100[0x878];
    PoisonItem* pendingPoison978;

    void CheckPoisonWeapon(PoisonItem* a_poison);
};
static_assert(offsetof(PlayerCharacter, currentProcessF8) == 0xF8, "PlayerCharacter::currentProcessF8 offset");
static_assert(offsetof(PlayerCharacter, pendingPoison978) == 0x978, "PlayerCharacter::pendingPoison978 offset");
