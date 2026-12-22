// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveGameBuffer, BGSSaveGameBuffer::sub_1405821C0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBufferPlayer, BGSSaveGameBufferState, BGSSaveGameBufferWorld, BGSSaveGameBufferPoint, BGSSaveGameBufferForm, BGSSaveGameBufferPrepare, BGSSaveGameBufferLocation, BGSSaveGameBufferFlag, BGSSaveGameBufferCurrent, BGSSaveGameBufferWrite, BGSSaveGameBufferWriteForm, g_BGSSaveGameBufferPlayer, g_BGSSaveGameBufferState, g_BGSSaveGameBufferWorld, unknown00, position, cell, value, cellX, cellY, x, y, z: GUESS(low)
#pragma once

struct BGSSaveGameBufferForm;

struct BGSSaveGameBufferPoint
{
    float x;
    float y;
    float z;
};

struct BGSSaveGameBufferPlayer
{
    void BGSSaveGameBufferPrepare();
    BGSSaveGameBufferForm* BGSSaveGameBufferLocation() const;
    bool BGSSaveGameBufferFlag() const;

    unsigned char unknown00[0x54];
    BGSSaveGameBufferPoint position;
    BGSSaveGameBufferForm* cell;
};

struct BGSSaveGameBufferState
{
    unsigned char unknown00[0xD50];
    unsigned value;
};

struct BGSSaveGameBufferWorld
{
    BGSSaveGameBufferForm* BGSSaveGameBufferCurrent() const;

    unsigned char unknown00[0xB0];
    int cellX;
    int cellY;
};

extern BGSSaveGameBufferPlayer* g_BGSSaveGameBufferPlayer;
extern BGSSaveGameBufferState* g_BGSSaveGameBufferState;
extern BGSSaveGameBufferWorld* g_BGSSaveGameBufferWorld;

class BGSSaveGameBuffer
{
public:
    void sub_1405821C0();

private:
    void BGSSaveGameBufferWrite(const void* data, unsigned size, unsigned width, unsigned flags);
    void BGSSaveGameBufferWriteForm(BGSSaveGameBufferForm* form, unsigned flags);
};
