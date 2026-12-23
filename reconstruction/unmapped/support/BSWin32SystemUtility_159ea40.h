// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// SteamAppsVTag, SteamAppsVTable, SteamAppsMidVTable, SteamAppsInterface, SteamAppsSlot, DlcRegistry, FormatDlcId, GetDlcRegistry, GetSteamAppsSlot, BIsDlcInstalled, GetDLCCount, BGetDLCDataByIndex, RegisterDlc, Unk_11, g_steamAppsSlot, g_dlcIdFormat: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <std::size_t N>
struct SteamAppsVTag
{
};

template <std::size_t N>
class SteamAppsVTable : public SteamAppsVTable<N - 1>
{
public:
    virtual void UnkSlot(SteamAppsVTag<N>);
};

template <>
class SteamAppsVTable<0>
{
public:
    virtual void UnkSlot0();  // 00 (slot 0)
};

class SteamAppsMidVTable : public SteamAppsVTable<6>
{
public:
    virtual bool BIsDlcInstalled(std::uint32_t a_appId);  // 38 (slot 7)
    virtual void UnkMidSlot8();                           // 40 (slot 8)
    virtual void UnkMidSlot9();                           // 48 (slot 9)
    virtual int  GetDLCCount();                           // 50 (slot 10)
    virtual bool BGetDLCDataByIndex(
        int            a_index,
        std::uint32_t* a_outAppId,
        bool*          a_outAvailable,
        char*          a_outName,
        int            a_nameBufSize);  // 58 (slot 11)
};

class SteamAppsInterface : public SteamAppsMidVTable
{
};

struct SteamAppsSlot
{
    std::uint8_t unk00[8];
};

extern SteamAppsSlot g_steamAppsSlot;  // 0x20d9860
extern const char    g_dlcIdFormat[];  // 0x1b58508

extern "C" __declspec(dllimport) SteamAppsInterface** GetSteamAppsSlot(SteamAppsSlot* a_slot);  // 0x17c93d0

int FormatDlcId(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // 0x118990

struct DlcRegistry
{
    void RegisterDlc(const char* a_idStr);  // 0x1599da0
};

DlcRegistry* GetDlcRegistry();  // 0x15999d0

class BSWin32SystemUtility
{
public:
    bool Unk_11();  // compared: 0x159ea40
};
