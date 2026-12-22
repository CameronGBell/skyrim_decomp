// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Explosion, Explosion::WriteToSaveGame, BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// data, size, width, flags, ExplosionWriteHandle, value, ExplosionWriteReference, reference, ExplosionSource, unknown00, id, ExplosionPayload, ExplosionMethods, otherMethods, save, methods, ExplosionAttachment, prefix, payload, buffer, ExplosionSaveBase, valueA8, valueAC, valueB0, valueB4, valueB8, valueBC, unknownC0, handleF8, handleFC, handle100, unknown104, source, attachment, value120, vector124, vector130, value13C, value140, value144: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* data, unsigned size, unsigned width, unsigned flags);
    void ExplosionWriteHandle(unsigned* value, unsigned flags);
    void ExplosionWriteReference(void* reference, unsigned flags);
};

struct ExplosionSource
{
    std::uint8_t unknown00[0x10];
    unsigned id;
};

struct ExplosionPayload;

struct ExplosionMethods
{
    void (*otherMethods[24])();
    void (*save)(ExplosionPayload*, BGSSaveGameBuffer*);
};

struct ExplosionPayload
{
    ExplosionMethods* methods;
};

struct ExplosionAttachment
{
    std::uint8_t prefix[0x10];
    ExplosionPayload payload;
};

class Explosion
{
public:
    void WriteToSaveGame(BGSSaveGameBuffer* buffer);
    void ExplosionSaveBase(BGSSaveGameBuffer* buffer);

    std::uint8_t unknown00[0xa8];
    unsigned valueA8, valueAC, valueB0, valueB4, valueB8, valueBC;
    std::uint8_t unknownC0[0x38];
    unsigned handleF8, handleFC, handle100;
    std::uint8_t unknown104[4];
    ExplosionSource* source;
    ExplosionAttachment* attachment;
    void* reference;
    unsigned value120;
    float vector124[3], vector130[3];
    unsigned value13C, value140, value144;
};
