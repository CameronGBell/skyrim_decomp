// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; merged units; sibling symbol map through a merged unit; the pinned image listing).
// Code origin: drafted from the pinned image listing after reading the cited sibling bodies; the bodies adapted from other files are named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSSpinLock::Lock (the merged bsaudio/BSXAudio2Audio_cd81d0.h, itself from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); QMonitorValid and QMonitorVoice (f4blk_141af0000_3_f4_mbstarray.cpp:145, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbstarray.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:84 (the counterpart of this function; it makes the voice under the same lock)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_9_o2_mbstarrayheap-nipoint3.cpp:61 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142731ec0.cpp:21 resembles BSSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14134a690.cpp:11 resembles BSSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSXAudio2Audio, BSAudio: EXE_RTTI; partial views, declared again because the merged bsaudio/BSAudio_cd7470.h has another small array and hands the requests over as numbers
// QMonitorValid, QMonitorVoice: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local, BSTSmallArrayHeapAllocator::Data, BSTSmallArrayHeapAllocator::_data, Data::heap, Data::local, BSTArrayBase, BSTArrayBase::_size, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::Lock, a_pauseAttempts, attempts, kFastSpinThreshold, Sleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb); as in the merged bscore/BSSpinLockGuard_199fa0.cpp
// BSAudioMonitor, Request, Request::QID, Request::monitor, Request::sendLevel, MonitorAPO, XAudio2Monitor, monitorAPO, submixVoice, tWAVEFORMATEX, wFormatTag, nChannels: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IXAudio2, CreateSourceVoice, IXAudio2Voice, IXAudio2SourceVoice, SetOutputMatrix, IXAudio2SubmixVoice, IXAudio2MasteringVoice, IXAudio2VoiceCallback, a_sourceVoice, a_sourceFormat, a_flags, a_maxFrequencyRatio, a_callback, a_sendList, a_effectChain, a_destinationVoice, a_sourceChannels, a_destinationChannels, a_levelMatrix, a_operationSet: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// XAUDIO2_SEND_DESCRIPTOR, Flags, pOutputVoice, XAUDIO2_VOICE_SENDS, SendCount, pSends, XAUDIO2_EFFECT_CHAIN, XAUDIO2_FLAGS, XAUDIO2_VOICE_MUSIC, XAUDIO2_SEND_USEFILTER, XAUDIO2_DEFAULT_FREQ_RATIO, XAudio, masteringVoice, unk08, audioListener, BSAudioListener: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Functioncd7630, a_format, a_requests, a_music, g_monitorSlots20cc7e0: GUESS(low); as in the merged bsaudio/BSAudio_cd7470.h
// g_monitorLock3273af8, a_milliseconds, acquired: GUESS(low); as in the merged bsaudio/BSXAudio2Audio_cd81d0.h
// QLevel, kFullLevel: GUESS(low); as in the merged bsaudio/BSXAudio2GameSound_cdadb0.h
// QBuffer, a_index, a_monitor, unk18, g_reverbVoice3273ae0, kVoiceContext, kStereo, VoiceSlot00 to VoiceSlot0F (VoiceSlot06 and VoiceSlot0C among them), EngineSlot00 to EngineSlot07 (EngineSlot04 among them), request, sendCount, sendSize, buffer, sends, send, sendList, flags, silence, level, levels, voice, context, guard, i: GUESS(low)
// _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; intrinsics of the compiler, from its intrin.h
// From the included headers, labelled there: AutoMemContext (bscore/AutoMemContext.h); AutoScrapBuffer, kScratchAlignment (bscore/AutoScrapBuffer_117f070.h); BSAutoLock (bscore/BSAutoLock_4cb340.h); BSSpinLock (bscore/BSSpinLock.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock: spins once, then sleeps between the tries, longer after many of them. The owner may take it again.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    // Counts the sleeps of this wait.
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// The storage of a small array: elements in place, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The elements, wherever they are kept.
    const void* QBuffer() const { return _local ? static_cast<const void*>(_data.local) : _data.heap; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;      // 00
    union Data
    {
        void* heap;
        char  local[InlineBytes];
    } _data;  // 08
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

// An array that keeps its first elements in place. Only reading is declared here.
template <class T, std::uint32_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->QBuffer())[a_index]; }
};

namespace BSAudioMonitor
{
    // The greatest send level.
    constexpr float kFullLevel = 65535.0f;

    // Asks that a sound plays into a monitor, and how loud.
    class Request
    {
    public:
        std::uint32_t QID() const { return monitor; }
        // The level, from 0 to 1.
        float QLevel() const { return sendLevel * (1.0f / kFullLevel); }

        std::uint16_t monitor;    // 00
        std::uint16_t sendLevel;  // 02
    };
    static_assert(sizeof(Request) == 0x4, "Request size");
}

// The format record of a sound. Partial view: the members after the channel count are left out.
struct tWAVEFORMATEX
{
    std::uint16_t wFormatTag;  // 00
    std::uint16_t nChannels;   // 02
};

// A voice of the audio library. Partial view: the slots after the one used here are left out.
class IXAudio2Voice
{
public:
    virtual void VoiceSlot00(); virtual void VoiceSlot01(); virtual void VoiceSlot02(); virtual void VoiceSlot03(); virtual void VoiceSlot04(); virtual void VoiceSlot05();
    virtual void VoiceSlot06(); virtual void VoiceSlot07(); virtual void VoiceSlot08(); virtual void VoiceSlot09(); virtual void VoiceSlot0A(); virtual void VoiceSlot0B();
    virtual void VoiceSlot0C(); virtual void VoiceSlot0D(); virtual void VoiceSlot0E(); virtual void VoiceSlot0F();
    // Sets how loud each channel of this voice plays in each channel of another one.
    virtual std::int32_t SetOutputMatrix(IXAudio2Voice* a_destinationVoice, std::uint32_t a_sourceChannels, std::uint32_t a_destinationChannels, const float* a_levelMatrix, std::uint32_t a_operationSet);  // 10
};
class IXAudio2SourceVoice : public IXAudio2Voice {};
class IXAudio2SubmixVoice : public IXAudio2Voice {};
class IXAudio2MasteringVoice : public IXAudio2Voice {};

// The flags of the audio library that are used here.
enum XAUDIO2_FLAGS
{
    XAUDIO2_VOICE_MUSIC = 0x10,
    XAUDIO2_SEND_USEFILTER = 0x80
};

// How much faster than recorded a sound can play.
constexpr float XAUDIO2_DEFAULT_FREQ_RATIO = 2.0f;

struct XAUDIO2_EFFECT_CHAIN;
struct IXAudio2VoiceCallback;

// Where a voice plays into.
#pragma pack(push, 1)
struct XAUDIO2_SEND_DESCRIPTOR
{
    std::uint32_t  Flags;         // 00
    IXAudio2Voice* pOutputVoice;  // 04
};
static_assert(sizeof(XAUDIO2_SEND_DESCRIPTOR) == 0xC, "XAUDIO2_SEND_DESCRIPTOR size");

struct XAUDIO2_VOICE_SENDS
{
    std::uint32_t            SendCount;  // 00
    XAUDIO2_SEND_DESCRIPTOR* pSends;     // 04
};
#pragma pack(pop)
static_assert(sizeof(XAUDIO2_VOICE_SENDS) == 0xC, "XAUDIO2_VOICE_SENDS size");

// The audio library's engine. Partial view: the slots after the one used here are left out.
class IXAudio2
{
public:
    virtual void EngineSlot00(); virtual void EngineSlot01(); virtual void EngineSlot02(); virtual void EngineSlot03();
    virtual void EngineSlot04(); virtual void EngineSlot05(); virtual void EngineSlot06(); virtual void EngineSlot07();
    virtual std::int32_t CreateSourceVoice(IXAudio2SourceVoice** a_sourceVoice, const tWAVEFORMATEX* a_sourceFormat, std::uint32_t a_flags, float a_maxFrequencyRatio, IXAudio2VoiceCallback* a_callback, const XAUDIO2_VOICE_SENDS* a_sendList, const XAUDIO2_EFFECT_CHAIN* a_effectChain);  // 08
};

// The effect that measures how loud a monitored voice is.
class MonitorAPO;

// One monitor: the voice the sounds play into and the effect that measures it.
struct XAudio2Monitor
{
    MonitorAPO*          monitorAPO;   // 00
    IXAudio2SubmixVoice* submixVoice;  // 08
};
static_assert(sizeof(XAudio2Monitor) == 0x10, "XAudio2Monitor size");

class BSAudioListener;

// The game's sound system. Partial view: its virtual functions after the destructor are left out.
class BSAudio
{
public:
    virtual ~BSAudio();  // 00

    std::uint64_t    unk08;          // 08
    BSAudioListener* audioListener;  // 10
};

// The game's one connection to the audio library.
class BSXAudio2Audio : public BSAudio
{
public:
    ~BSXAudio2Audio() override;  // 00

    // Makes a voice for the format that plays into the speakers, the reverb and the asked monitors; null when there is none.
    IXAudio2SourceVoice* Functioncd7630(const tWAVEFORMATEX* a_format, const BSTSmallArray<BSAudioMonitor::Request, 2>& a_requests, IXAudio2VoiceCallback* a_callback, bool a_music);  // compared: 0xcd7630

    std::uint64_t           unk18[7];        // 18
    IXAudio2*               XAudio;          // 50
    IXAudio2MasteringVoice* masteringVoice;  // 58
};
static_assert(offsetof(BSXAudio2Audio, XAudio) == 0x50, "BSXAudio2Audio::XAudio offset");

extern BSTSmallArray<XAudio2Monitor, 8> g_monitorSlots20cc7e0;  // rva: 0x20cc7e0
extern BSSpinLock                       g_monitorLock3273af8;   // rva: 0x3273af8

// guess: the voice that the sounds play into for their echo.
extern IXAudio2SubmixVoice* g_reverbVoice3273ae0;  // rva: 0x3273ae0

// Whether the monitor is in use.
inline bool QMonitorValid(std::uint32_t a_monitor)
{
    return g_monitorSlots20cc7e0[a_monitor].monitorAPO && g_monitorSlots20cc7e0[a_monitor].submixVoice;
}

// The voice of any monitor; null when it is not in use. The merged 0xcd88c0 is the same lookup as a function of its own.
inline IXAudio2SubmixVoice* QMonitorVoice(std::uint32_t a_monitor)
{
    return QMonitorValid(a_monitor) ? g_monitorSlots20cc7e0[a_monitor].submixVoice : nullptr;
}
