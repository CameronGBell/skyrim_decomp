// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141afc730.cpp:50 (parameters of a voice's functions; names only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141afad90.cpp:230 (the request for a monitor; names only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_d_f4.cpp:209 resembles BSXAudio2GameSound::OutputModelChangedImpl (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Slot 00 is not the destructor, which the CrashLogger PDB name says: the image has that in slot 01.
// BSXAudio2GameSound, BSGameSound, BSISoundOutputModel, BSXAudio2DataSrc, BSXAudio2Audio: EXE_RTTI STANDIN; partial views
// DoGetUsesHRTF, DoGetHasSpeakerBias, DoGetSpeakerBias, DoGetAttenuatesWithDistance, DoGetAudibility, DoGetSupportedInputChannels, DoGetAttenuation, DoGetReverbSendLevel, DoGetSupportsMonitor, a_distance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); DoGetSpeakerBias with the parameters the image uses
// OutputModelChangedImpl, SetOutputMatrix, QMasteringVoice: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAudioMonitor, Request, QID, monitor, sendLevel, IXAudio2SubmixVoice, masteringVoice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the constructor of Request takes the sibling's parameters
// IXAudio2Voice, IXAudio2SourceVoice, IXAudio2MasteringVoice, IXAudio2VoiceCallback, OnVoiceProcessingPassStart, requests, volume, outputModel, src, sourceVoice, dspSettings, nChannels: CRASHLOGGER_PDB(59818@2026.10.24)
// X3DAUDIO_DSP_SETTINGS and its members: CRASHLOGGER_PDB(59818@2026.10.24)
// SetMonitorMix, a_voice, a_mix: GUESS(low); as in unmapped/support/MonitorMixer_cd7ad0.h
// Functioncd5ab0: GUESS(low); the merged units of this class call it sub_140BF9B70
// a_volume, g_xAudio2Audio3273b28: GUESS(low); as in the merged units of this class
// QReverbVoicecd7620, QLevel, Clamp, kFullLevel, kStereo, formatTag, VoiceSlot00 to VoiceSlot0F (VoiceSlot06 and VoiceSlot0C among them), unk fields, g_monoLevels1a20eb8, g_stereoLevels1a20ed0, the other parameters: GUESS(low)
// AutoScrapBuffer, kScratchAlignment, BSTSmallArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_3c39c0.h"

// How a sound reaches the speakers.
class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();                                      // 00
    virtual bool          DoGetUsesHRTF() const = 0;                      // 01
    virtual bool          DoGetHasSpeakerBias() const = 0;                // 02
    virtual bool          DoGetSpeakerBias(std::uint32_t a_inputChannels, std::uint32_t a_channel, std::uint32_t a_speakers, float* a_levels) const = 0;  // 03
    virtual bool          DoGetAttenuatesWithDistance() const = 0;        // 04
    virtual bool          DoGetAudibility(float a_distance) const = 0;    // 05
    virtual std::uint32_t DoGetSupportedInputChannels() const = 0;        // 06
    virtual const void*   DoGetAttenuation() const = 0;                   // 07
    virtual float         DoGetReverbSendLevel() const = 0;               // 08
    virtual bool          DoGetSupportsMonitor(std::uint32_t a_monitor) const = 0;  // 09
};

// A voice of the audio library. Partial view: the slots after the one used here are left out.
class IXAudio2Voice
{
public:
    virtual void VoiceSlot00(); virtual void VoiceSlot01(); virtual void VoiceSlot02(); virtual void VoiceSlot03(); virtual void VoiceSlot04(); virtual void VoiceSlot05();
    virtual void VoiceSlot06(); virtual void VoiceSlot07(); virtual void VoiceSlot08(); virtual void VoiceSlot09(); virtual void VoiceSlot0A(); virtual void VoiceSlot0B();
    virtual void VoiceSlot0C(); virtual void VoiceSlot0D(); virtual void VoiceSlot0E(); virtual void VoiceSlot0F();
    // Sets how loud each channel of this voice plays in each channel of another one.
    virtual long SetOutputMatrix(IXAudio2Voice* a_destinationVoice, std::uint32_t a_sourceChannels, std::uint32_t a_destinationChannels, const float* a_levelMatrix, std::uint32_t a_operationSet);  // 10
};

// The kinds of voice; what each adds to the voice is left out.
class IXAudio2SourceVoice : public IXAudio2Voice {};
class IXAudio2SubmixVoice : public IXAudio2Voice {};
class IXAudio2MasteringVoice : public IXAudio2Voice {};

namespace BSAudioMonitor
{
    // The greatest send level.
    constexpr float kFullLevel = 65535.0f;

    // Asks that a sound plays into a monitor, and how loud.
    class Request
    {
    public:
        // Takes a level from 0 to 1; what lies outside is cut off.
        Request(std::uint32_t a_monitor, float a_level) : monitor(static_cast<std::uint16_t>(a_monitor)), sendLevel(static_cast<std::uint16_t>(Clamp(a_level) * kFullLevel)) {}

        std::uint32_t QID() const { return monitor; }
        // The level, from 0 to 1.
        float QLevel() const { return sendLevel * (1.0f / kFullLevel); }

        std::uint16_t monitor;    // 00
        std::uint16_t sendLevel;  // 02

    private:
        // The nearest value from 0 to 1.
        static float Clamp(float a_value)
        {
            const float positive = a_value > 0.0f ? a_value : 0.0f;
            return positive < 1.0f ? positive : 1.0f;
        }
    };
    static_assert(sizeof(Request) == 0x4, "Request size");
}

// The game's connection to the audio library. Partial view: its virtual functions after the destructor and the members after the last one here are left out.
class BSXAudio2Audio
{
public:
    virtual ~BSXAudio2Audio();  // 00

    IXAudio2SubmixVoice* QReverbVoicecd7620() const;                                                     // callee at 0xcd7620
    void SetMonitorMix(IXAudio2SourceVoice* a_voice, const BSAudioMonitor::Request& a_mix);  // callee at 0xcd7ad0

    // The voice that plays into the speakers.
    IXAudio2MasteringVoice* QMasteringVoice() const { return masteringVoice; }

    std::uint64_t           unk08[10];       // 08
    IXAudio2MasteringVoice* masteringVoice;  // 58
};
static_assert(offsetof(BSXAudio2Audio, masteringVoice) == 0x58, "BSXAudio2Audio::masteringVoice offset");

// An open sound file. Partial view: only its channel count is used here.
class BSXAudio2DataSrc
{
public:
    virtual ~BSXAudio2DataSrc();  // 00

    std::uint64_t unk08[3];   // 08
    std::uint16_t formatTag;  // 20
    std::uint16_t nChannels;  // 22
};
static_assert(offsetof(BSXAudio2DataSrc, nChannels) == 0x22, "BSXAudio2DataSrc::nChannels offset");

// One playing sound. Partial view: the virtual functions after the destructor are left out.
class BSGameSound
{
public:
    virtual void OutputModelChangedImpl();  // 00
    virtual ~BSGameSound();                 // 01

    BSTSmallArray<BSAudioMonitor::Request, 2> requests;     // 08
    std::uint64_t                             unk20[10];    // 20
    float                                     volume;       // 70
    float                                     unk74;        // 74
    std::uint64_t                             unk78[8];     // 78
    BSISoundOutputModel*                      outputModel;  // B8
    std::uint64_t                             unkC0;        // C0
};
static_assert(offsetof(BSGameSound, volume) == 0x70, "BSGameSound::volume offset");
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");

// What the audio library calls while a voice plays. Partial view: the slots after the first one are left out.
struct IXAudio2VoiceCallback
{
    virtual void OnVoiceProcessingPassStart(std::uint32_t a_bytesRequired);  // 00
};

// Where the levels of a sound are worked out. Partial view: the members after the last one here are left out.
struct X3DAUDIO_DSP_SETTINGS
{
    float*        pMatrixCoefficients;  // 00
    float*        pDelayTimes;          // 08
    std::uint32_t SrcChannelCount;      // 10
    std::uint32_t DstChannelCount;      // 14
};

// A sound played through XAudio2. Partial view: the members after the last one here are left out.
class BSXAudio2GameSound : public BSGameSound, public IXAudio2VoiceCallback
{
public:
    void OutputModelChangedImpl() override;  // 00; compared: 0xcdadb0
    ~BSXAudio2GameSound() override;          // 01

    void Functioncd5ab0(float a_volume);  // callee at 0xcd5ab0

    BSXAudio2DataSrc*     src;          // 0D0
    std::uint64_t         unkD8[10];    // 0D8
    IXAudio2SourceVoice*  sourceVoice;  // 128
    X3DAUDIO_DSP_SETTINGS dspSettings;  // 130
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "BSXAudio2GameSound::src offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound::sourceVoice offset");
static_assert(offsetof(BSXAudio2GameSound, dspSettings) == 0x130, "BSXAudio2GameSound::dspSettings offset");

extern BSXAudio2Audio* g_xAudio2Audio3273b28;  // rva: 0x3273b28

// How loud the channels of a sound play in six speakers, for a sound with one channel and for one with two.
extern const float g_monoLevels1a20eb8[6];     // rva: 0x1a20eb8
extern const float g_stereoLevels1a20ed0[12];  // rva: 0x1a20ed0

constexpr std::uint32_t kStereo = 2;
