// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: declarations shared by the units that include this header; each name comes from the source its label gives.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManagerEvent, BSTEventSource, BSTEventSource::SendEvent, a_event, BSEventNotifyControl, BSEventNotifyControl::kContinue, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, BSSaveDataEvent, BSSystemEvent, BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, a_pathName, a_ignoreINI, BSWin32SaveDataSystemUtility::PrepareFileSavePath, a_fileName, a_dst, a_tmpSave, BSWin32SaveDataSystemUtility::Unk_03, BSWin32SaveDataSystemUtility::Unk_04, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0A, BSWin32SaveDataSystemUtility::Unk_0B, BSWin32SaveDataSystemUtility::Unk_0C, BSWin32SaveDataSystemUtility::Unk_0D, BSWin32SaveDataSystemUtility::Unk_0E, BSWin32SaveDataSystemUtility::Unk_0F, BSWin32SaveDataSystemUtility::Unk_10, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManagerEvent::eventType, BGSSaveLoadManagerEvent::isFinished, BSTEventSource::unk00, a_file, a_request, Obj159b3b0::Function159b420, Obj159b3b0::Function159b440, a_value, a_pattern, a_first, a_second, BSWin32SaveDataSystemUtility::Unk_12, BSWin32SaveDataSystemUtility::Unk_13, BSWin32SaveDataSystemUtility::Unk_14, BSWin32SaveDataSystemUtility::Unk_15, BSWin32SaveDataSystemUtility::Unk_16, BSWin32SaveDataSystemUtility::Unk_17, GetSaveDataSystemUtility: GUESS(low)
// Obj159b3b0, Obj159b3b0::Function159b3b0, a_arg1, a_arg2, a_arg3, Obj159b3b0::unk00, Obj159b3b0::unk08, Obj159b3b0::unk0C, Obj159b3b0::unk0E, Obj159b3b0::unk10: GUESS(low) STANDIN; copied from unmapped/support/Obj159b3b0.h with two more calls declared
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: the two bytes the event carries.
struct BGSSaveLoadManagerEvent
{
    std::uint8_t eventType;   // 00
    bool         isFinished;  // 01
};

// Partial view of an event source; its own members are not declared.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x62f290, declared only; the community header takes a pointer

    std::uint8_t unk00[0x58];  // 00
};

class BSSaveDataEvent;
class BSSystemEvent;

enum class BSEventNotifyControl
{
    kContinue = 0
};

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

// Partial view: a small parameter block that three small functions fill in.
class Obj159b3b0
{
public:
    Obj159b3b0& Function159b3b0(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint64_t a_arg3);  // callee at 0x159b3b0, declared only
    void Function159b440(bool a_value);           // callee at 0x159b440, declared only
    void Function159b420(std::uint32_t a_value);  // callee at 0x159b420, declared only

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint8_t  unk10;  // 10
};
static_assert(sizeof(Obj159b3b0) == 0x18, "Obj159b3b0 size");

// Partial view: only the virtual functions, up to the last one called.
class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);  // 01
    virtual int  PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual std::int32_t Unk_0C(const char* a_pattern, void* a_first, void* a_second);  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17(const char* a_file, const Obj159b3b0* a_request);  // 17
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only
