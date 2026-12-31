// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project; New Vegas, Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT), momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (CC0-1.0), momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (CC0-1.0), and TESObjectREFR::AsActor as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (TESObjectREFR::AsActor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, Actor, Character, TESObjectREFR, TESForm, PlayerCamera, TESCamera, TESCameraState, MenuTopicManager, Setting: EXE_RTTI STANDIN; only what the compared code uses is declared
// TESForm::formType, TESObjectREFR::GetLookingAtLocation, PlayerCamera::currentState, PlayerCamera::cameraStates, PlayerCamera::yaw, NiPoint2, NiPoint3, Setting::data, Setting::name, Setting::GetFloat, CameraStates, CameraStates::CameraState, CameraStates::kFirstPerson, CameraStates::kTotal, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetLookingAtLocation is slot 0x5B
// MenuTopicManager::GetSpeaker, NiPoint3::GetPolarAngle, Actor::GetRotationX: CRASHLOGGER_PDB(59818@2026.10.24); GetRotationX as the merged camera units name the callee at 0x692ea0
// g_playerCamera31a5478, g_milliseconds3275610: names from the merged units skyrim/ai/ActorProcess_723ff0.h and skyrim/ai/ActorProcess_7016d0.h
// PlayerCharacter::Function749ed0, TESObjectREFR::AsActor, kActorFormType, SpeakerView749ed0, SpeakerView749ed0::unk00, SpeakerView749ed0::cameraYaw, SpeakerView749ed0::playerRotationX, SpeakerView749ed0::heading, SpeakerView749ed0::pitch, SpeakerView749ed0::distance, SpeakerView749ed0::startTime, SpeakerView749ed0::done, kPi, kTwoPi, g_speakerView20b7620, g_menuTopicManager31df408, g_player31df300, g_noAngles331c658, g_pitchOffsetSetting20b73a8, g_distanceSetting20b7390, a_other, speaker, delta, cameraYaw, rotationX, elevation, angles: GUESS(low)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESCamera::unk08, TESCamera::unk30, PlayerCamera::unk38, PlayerCamera::unknown120, SlotNN: GUESS(low); placeholders for members and slots the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }

    float GetPolarAngle() const;  // callee at 0xedbdc0, declared only

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "point of three floats");

class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t kActorFormType = 0x3E;

    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();  // 01 to 08
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();  // 09 to 10
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 11 to 18
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();  // 19 to 20
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();  // 21 to 28
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();  // 29 to 30
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();  // 31 to 38
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 39 to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();  // 41 to 48
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();  // 49 to 50
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 51 to 58
    virtual void Slot59(); virtual void Slot5A();  // 59 to 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B

    // The reference as an actor, or null when it is not one.
    Actor* AsActor();

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size as in the CrashLogger layout");

class Actor : public TESObjectREFR
{
public:
    float GetRotationX() const;  // callee at 0x692ea0, declared only
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void Function749ed0();  // compared: 0x749ed0
};

class MenuTopicManager
{
public:
    TESObjectREFR* GetSpeaker();  // callee at 0x5f06c0, declared only
};

class TESCameraState;

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint8_t    unk30[0x8];    // 30
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera::currentState offset");

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kTotal = 13
    };
};

class PlayerCamera : public TESCamera
{
public:
    std::uint8_t    unk38[0x80];                          // 38
    TESCameraState* cameraStates[CameraStates::kTotal];  // B8
    std::uint8_t    unknown120[0x34];                     // 120
    float           yaw;                                  // 154
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "PlayerCamera::yaw offset");

class Setting
{
public:
    union Data
    {
        bool  b;
        float f;
    };

    virtual ~Setting();  // 00

    float GetFloat() const { return data.f; }

    Data        data;  // 08
    const char* name;  // 10
};

// Where the camera should look to face the speaker in a conversation, and since when.
struct SpeakerView749ed0
{
    std::uint32_t unk00;            // 00
    float         cameraYaw;        // 04
    float         playerRotationX;  // 08
    float         heading;          // 0C
    float         pitch;            // 10
    float         distance;         // 14
    float         startTime;        // 18
    bool          done;             // 1C
};
static_assert(sizeof(SpeakerView749ed0) == 0x20, "SpeakerView749ed0 size");

extern SpeakerView749ed0 g_speakerView20b7620;        // data at 0x20b7620
extern MenuTopicManager* g_menuTopicManager31df408;   // data at 0x31df408
extern PlayerCharacter*  g_player31df300;             // data at 0x31df300
extern PlayerCamera*     g_playerCamera31a5478;       // data at 0x31a5478
extern const NiPoint2    g_noAngles331c658;           // data at 0x331c658
extern Setting           g_pitchOffsetSetting20b73a8;  // data at 0x20b73a8
extern Setting           g_distanceSetting20b7390;     // data at 0x20b7390
extern std::uint32_t     g_milliseconds3275610;       // data at 0x3275610
