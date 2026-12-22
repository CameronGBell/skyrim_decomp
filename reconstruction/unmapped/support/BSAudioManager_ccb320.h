// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSAudioManager, BSAudioManager::BuildSoundDataFromDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioBuild_tls_0x768, BSAudioBuildScope, previous, BSAudioBuildHandle, id, active, state, reset, BSAudioBuildName, BSAudioBuildDefault, BSAudioBuildChannel, BSAudioBuildChannel::release, BSAudioBuildRef::release, release, BSAudioBuildData, name, settingA, settingB, flags, source, context, callback, index, resource, channel, clear, BSAudioBuildDescriptor, fill, BSAudioBuildSound, apply, BSAudioBuildFactory, create, BSAudioBuildRef, object, BSAudioBuildProvider, BSAudioBuildCounter, BSAudioBuildTable, BSAudioBuildToken, BSAudioBuildRegister, entries, BSAudioBuildQueue, unknown00, unknown04, BSAudioBuildResource, buffer, slot1, slot2: GUESS(low)
#pragma once

extern __declspec(thread) unsigned BSAudioBuild_tls_0x768;

struct BSAudioBuildScope
{
    unsigned previous;

    BSAudioBuildScope() : previous(BSAudioBuild_tls_0x768) { BSAudioBuild_tls_0x768 = 44; }
    ~BSAudioBuildScope() { BSAudioBuild_tls_0x768 = previous; }
};

struct BSAudioBuildHandle
{
    unsigned id;
    bool active;
    unsigned state;

    void reset(unsigned value)
    {
        id = value;
        active = false;
        state = 0;
    }
};

struct BSAudioBuildName
{
    BSAudioBuildName(const char* text);
    unsigned char unknown00[12];
};

const char** BSAudioBuildDefault();

struct BSAudioBuildChannel
{
    BSAudioBuildChannel();
// noexcept: the target's exception data has a __std_terminate state covering this call.
    void release() noexcept;
    unsigned state;
    unsigned char unknown04[12];
};

struct BSAudioBuildResource
{
    int index = -2147483647 - 1;
// NOTE: The pointer is valid only after a nonnegative index has been assigned.
    void* resource;
    void clear();
};

struct BSAudioBuildData
{
    BSAudioBuildName name;
    unsigned settingA;
    unsigned settingB;
    unsigned flags;
    void* source;
    void* context;
    void* callback;
    BSAudioBuildResource buffer;
    BSAudioBuildChannel channel;

    BSAudioBuildData() : name(*BSAudioBuildDefault()), settingA(0), settingB(0), flags(0), source(nullptr),
        context(nullptr), callback(nullptr) {}
    ~BSAudioBuildData()
    {
        if (buffer.index < 0 || buffer.resource) {
            buffer.clear();
            channel.state = 0;
        }
        channel.release();
    }
};

struct BSAudioBuildDescriptor
{
    virtual ~BSAudioBuildDescriptor();
    virtual bool fill(BSAudioBuildData& data);
};

struct BSAudioBuildSound
{
    unsigned char unknown00[0x4C];
    unsigned id;
    unsigned flags;
    void apply(BSAudioBuildData& data);
};

struct BSAudioBuildFactory
{
    virtual ~BSAudioBuildFactory();
    virtual void slot1();
    virtual void slot2();
    virtual BSAudioBuildSound* create(BSAudioBuildData&);
};

struct BSAudioBuildRef
{
    void* object;
    void release();
    ~BSAudioBuildRef()
    {
        if (object) {
            release();
        }
    }
};

extern BSAudioBuildFactory* BSAudioBuildProvider;
extern long BSAudioBuildCounter;
extern unsigned BSAudioBuildTable;
extern unsigned BSAudioBuildToken;

void BSAudioBuildRegister(unsigned id, unsigned flags, unsigned* table, unsigned* entries);

class BSAudioManager
{
public:
    unsigned char unknown00[0x58];
    unsigned entries;
    bool BuildSoundDataFromDescriptor(BSAudioBuildHandle& handle, BSAudioBuildDescriptor* descriptor, unsigned flags);
    void BSAudioBuildQueue(unsigned type, unsigned id, unsigned mode, BSAudioBuildSound* sound,
        BSAudioBuildRef& ref, unsigned* token);
};
