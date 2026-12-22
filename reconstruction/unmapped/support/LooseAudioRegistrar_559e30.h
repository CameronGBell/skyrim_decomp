// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LooseAudioRegistrar, LooseAudioRegistrar::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// g_LooseAudioRegistrarExtensionA, g_LooseAudioRegistrarExtensionB, g_LooseAudioRegistrarExtensionC, g_LooseAudioRegistrarDirectory, g_LooseAudioRegistrarPrimary, g_LooseAudioRegistrarFallback, _splitpath_s, _strnicmp, LooseAudioRegistrarEntry, path, LooseAudioRegistrarStream, streamData, flags, LooseAudioRegistrarHandle, stream, LooseAudioRegistrarOpen, LooseAudioRegistrarBuild, LooseAudioRegistrarRegister, LooseAudioRegistrarName, buffer, name: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

extern const char g_LooseAudioRegistrarExtensionA[];
extern const char g_LooseAudioRegistrarExtensionB[];
extern const char g_LooseAudioRegistrarExtensionC[];
extern const char g_LooseAudioRegistrarDirectory[];
extern const char g_LooseAudioRegistrarPrimary[];
extern const char g_LooseAudioRegistrarFallback[];

extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, std::size_t, char*, std::size_t,
                                                 char*, std::size_t, char*, std::size_t);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, std::size_t);

struct LooseAudioRegistrarEntry
{
    const char* path;
};

struct LooseAudioRegistrarStream
{
    virtual ~LooseAudioRegistrarStream();
    unsigned char streamData[8];
// volatile: Interlocked updates share the packed stream reference count.
    volatile long flags;
};

struct LooseAudioRegistrarHandle
{
    LooseAudioRegistrarStream* stream;

    LooseAudioRegistrarHandle() : stream(nullptr) {}

    ~LooseAudioRegistrarHandle()
    {
        auto* current = stream;
        if (!current) {
            return;
        }

        unsigned long observed = current->flags;
        unsigned long previous;
        unsigned long remaining;
        do {
            previous = observed;
            remaining = previous - 0x1000;
// Preserve concurrent changes to the packed stream flags.
            observed = _InterlockedCompareExchange(&current->flags, remaining, previous);
        } while (observed != previous);

        if ((remaining & 0xFFFFF000u) == 0) {
            delete current;
        }
    }
};

int LooseAudioRegistrarOpen(const char* path, LooseAudioRegistrarHandle& handle, unsigned mode, void* options);
const char* LooseAudioRegistrarBuild(char* buffer, std::size_t size, const char* path, const char* prefix);
void LooseAudioRegistrarRegister(const char* name, LooseAudioRegistrarHandle& handle);

struct LooseAudioRegistrarName
{
    char buffer[260];
    const char* name;

    LooseAudioRegistrarName(const char* path, const char* prefix)
        : name(LooseAudioRegistrarBuild(buffer, sizeof(buffer), path, prefix)) {}
};

class LooseAudioRegistrar
{
public:
    int Handle(const LooseAudioRegistrarEntry& entry);
};
