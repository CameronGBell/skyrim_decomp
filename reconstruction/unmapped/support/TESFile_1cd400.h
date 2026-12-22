// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFile, TESFile::SeekNextForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFileHeader, type, size, flags, unknown0C, TESFileStream, unknown00, cursor, localCursor, unknown28, local, unknown2A, stream, unknown40, form, chunk, limit, position, progress, unknown2B4, buffer, buffered, TESFileAdvance, TESFileSeek, TESFileReadHeader, TESFileReadChunk, g_TESFilePrimaryType, g_TESFileGroupType, g_TESFileLocalMode, g_TESFileOrigin, GetLastError, FormatMessageA, LocalFree: GUESS(low)
#pragma once

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) unsigned long __stdcall FormatMessageA(unsigned long, const void*, unsigned long,
    unsigned long, char*, unsigned long, void*);
__declspec(dllimport) void* __stdcall LocalFree(void*);
}

extern unsigned g_TESFilePrimaryType;
extern unsigned g_TESFileGroupType;
extern bool g_TESFileLocalMode;
extern const unsigned g_TESFileOrigin;

struct TESFileHeader
{
    unsigned type;
    unsigned size;
    unsigned flags;
    unsigned unknown0C[3];
};

struct TESFileStream
{
    unsigned char unknown00[0x170];
    unsigned cursor;
};

class TESFile
{
public:
    bool SeekNextForm(bool skipIgnored, bool headerOnly);

private:
    bool TESFileAdvance(bool headerOnly);
    void TESFileSeek(unsigned offset, unsigned origin);
    bool TESFileReadHeader();
    bool TESFileReadChunk();

    unsigned char unknown00[0x24];
    unsigned localCursor;
    unsigned char unknown28;
    bool local;
    unsigned char unknown2A[0xE];
    TESFileStream* stream;
    unsigned char unknown40[0x244];
    TESFileHeader form;
    unsigned chunk[2];
    unsigned limit;
    unsigned position;
    unsigned progress[2];
    unsigned char unknown2B4[0x1EC];
    void* buffer;
    unsigned buffered;
};
