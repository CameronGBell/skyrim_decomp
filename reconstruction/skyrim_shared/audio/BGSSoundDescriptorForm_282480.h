// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names; the pinned image listing; and through TESObjectREFR_1d9d90.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerFunction282480: GUESS(low); the name the merged skyrim_shared/forms/TESObjectCONT_282160.h gives this function. It is a free function here because it tests its first argument for null, and its known callers, the activation and the closing of a container, pass the sound, the reference and the container.
// BGSSoundDescriptorForm, TESObjectCONT, CONT_DATA, CONT_DATA::Flag, CONT_DATA::Flag::kAllowsSoundsWhenAnimation, CONT_DATA::flags, TESObjectCONT::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController, NiControllerManager, NiControllerManager::sequenceArray, NiControllerSequence, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// GetController: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb) STANDIN; free function in place of the NiAVObject member
// BSSoundHandle, BSSoundHandle::BSSoundHandle, kInvalidID, soundID, assumeSuccess, state, BSAudioManager, BSAudioManager::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::SetPosition, BSSoundHandle::Play, BSAudioManager::sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24); the last is the name the merged bsaudio/BSAudioManager_ccb0e0.h uses
// g_rtti331dd58: GUESS(low); the type descriptor the controllers are searched for, presumably that of NiControllerManager
// unk*, a_*: GUESS(low)
// TESForm, TESObjectREFR, OBJ_REFR, NiObject, NiAVObject: from the header skyrim_shared/refs/TESObjectREFR_1d9d90.h and the headers it includes, labelled there
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:13 resembles BSSoundHandle::BSSoundHandle (origin check, MIT)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/B/BSSoundHandle.cpp:13 resembles BSSoundHandle::BSSoundHandle (origin check, GPL-3.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudio.cpp:38 resembles BSSoundHandle::BSSoundHandle (origin check, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp:17720 resembles BSSoundHandle::BSSoundHandle (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402adf20.cpp:289 resembles BSSoundHandle::BSSoundHandle (origin check, CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSAudio/BSSoundHandle.h:12 resembles BSSoundHandle::BSSoundHandle (origin check, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_1d9d90.h"

class NiControllerSequence;
class NiRTTI;

// Partial view: only the form part is used.
class BGSSoundDescriptorForm : public TESForm
{
};

struct CONT_DATA
{
    enum Flag : std::uint8_t
    {
        kAllowsSoundsWhenAnimation = 1 << 0
    };

    std::uint8_t flags;  // 0
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

// Partial view: the bases and the members in front of the data are left out.
class TESObjectCONT
{
public:
    std::uint8_t unk00[0xB9];  // 00
    CONT_DATA    data;         // B9
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");

class NiTimeController : public NiObject
{
public:
    std::uint64_t unk10[7];  // 10
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;      // 08
    std::uint16_t _capacity;  // 10
    std::uint16_t _freeIdx;   // 12, one past the last used entry
};
static_assert(offsetof(NiTObjectArray<void*>, _freeIdx) == 0x12, "NiTObjectArray::_freeIdx offset");

// Partial view: the members after the sequences are left out.
class NiControllerManager : public NiTimeController
{
public:
    NiTObjectArray<NiControllerSequence*> sequenceArray;  // 48
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    bool Play();                                        // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// Partial view: only the calls are declared.
class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0xccb0e0
};

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58

NiTimeController* GetController(const NiAVObject* a_object, const NiRTTI* a_rtti);  // callee at 0xeeb7a0

void ContainerFunction282480(BGSSoundDescriptorForm* a_sound, TESObjectREFR* a_ref, TESObjectCONT* a_container);  // compared: 0x282480
