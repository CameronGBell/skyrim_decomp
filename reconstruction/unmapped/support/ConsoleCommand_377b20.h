// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ConsoleCommand, ConsoleCommand::CloseFile: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleCommandFile377b20, ConsoleCommandData377b20, ConsoleCommandLog377b20, ConsoleCommandParse377b20, close, find, setClosing, print, g_ConsoleCommandData377b20, g_ConsoleCommandLog377b20, g_ConsoleCommandActive377b20_tls_0x600, g_ConsoleCommandClosed377b20, g_ConsoleCommandMissing377b20, g_ConsoleCommandUsage377b20: GUESS(low)
#pragma once

struct ConsoleCommandFile377b20
{
    void close(bool);
};

struct ConsoleCommandData377b20
{
    ConsoleCommandFile377b20* find(const char* name);
    void setClosing(bool active);
};

struct ConsoleCommandLog377b20
{
    void print(const char* format, ...);
};

extern ConsoleCommandData377b20* g_ConsoleCommandData377b20;
extern ConsoleCommandLog377b20* g_ConsoleCommandLog377b20;
extern __declspec(thread) bool g_ConsoleCommandActive377b20_tls_0x600;
extern const char g_ConsoleCommandClosed377b20[];
extern const char g_ConsoleCommandMissing377b20[];
extern const char g_ConsoleCommandUsage377b20[];

bool ConsoleCommandParse377b20(void* params, void* data, unsigned* offset, void* target,
    void* owner, void* script, void* events, ...);

class ConsoleCommand
{
public:
    static bool CloseFile(void* params, void* data, void* target, void* owner,
        void* script, void* events, double* result, unsigned* offset);
};
