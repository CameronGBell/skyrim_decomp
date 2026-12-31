// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// Character_6a2010: STANDIN GUESS(low); partial view of the claimed receiver.
// Character_6a2010::UpdateSpeech: GUESS(low); Updates the speech timer and records a callback state on the resolved character.
// VoiceForm, VoiceProcess, VoiceHandle: STANDIN GUESS(low); roles inferred from the type check and sound calls.
// LookupVoiceForm_1e5860, gEmptyVoiceHandle, gSpeechDelta: GUESS(low); inputs to lookup, handle replacement and countdown.
// VoiceForm::StopSpeech, VoiceHandle::IsPlaying_cc9730, VoiceProcess::GetHandle_6f6ba0, VoiceProcess::SetHandle_6f6bd0, VoiceProcess::IsTalking_6f5180: GUESS(low); roles inferred from the timer and process calls.
// TestBit, IsTalking, AsCharacter, id, formType, flags, process, timer, callbackState: GUESS(low); inferred from flag checks, type selection and callback writes.
#pragma once

struct VoiceHandle
{
    bool IsPlaying_cc9730();
};

struct VoiceProcess
{
    VoiceHandle* GetHandle_6f6ba0(unsigned channel);
    void SetHandle_6f6bd0(unsigned channel, const VoiceHandle& handle);
    bool IsTalking_6f5180();
};

struct VoiceForm
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual void Slot0d();
    virtual void Slot0e();
    virtual void Slot0f();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1a();
    virtual void Slot1b();
    virtual void Slot1c();
    virtual void Slot1d();
    virtual void Slot1e();
    virtual void Slot1f();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2a();
    virtual void Slot2b();
    virtual void Slot2c();
    virtual void Slot2d();
    virtual void Slot2e();
    virtual void Slot2f();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3a();
    virtual void Slot3b();
    virtual void Slot3c();
    virtual void Slot3d();
    virtual void Slot3e();
    virtual void Slot3f();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4a();
    virtual void Slot4b();
    virtual void Slot4c();
    virtual void Slot4d();
    virtual void Slot4e();
    virtual void StopSpeech();
    unsigned char unk08[12];
    unsigned id;
    unsigned short unk18;
    unsigned char formType;
};

struct Character_6a2010 : VoiceForm
{
    unsigned char unk20[0xc8];
    unsigned flags;
    unsigned char unkEC[12];
    VoiceProcess* process;
    unsigned char unk100[16];
    float timer;
    unsigned char unk114[0x164];
    unsigned char callbackState;

    void UpdateSpeech(bool force);

    // Check an indexed flag.
    static bool TestBit(unsigned value, unsigned bit)
    {
        return (value >> bit) & 1;
    }

    // Check whether a process is reporting an active conversation.
    bool IsTalking() const
    {
        return process && process->IsTalking_6f5180();
    }

    // Only character forms have a callback state here.
    static Character_6a2010* AsCharacter(VoiceForm* form)
    {
        if (!form) {
            return nullptr;
        }
        return form->formType == 0x3e ? static_cast<Character_6a2010*>(form) : nullptr;
    }
};

VoiceForm* LookupVoiceForm_1e5860(unsigned id);
extern const float gSpeechDelta;
extern const VoiceHandle gEmptyVoiceHandle;
