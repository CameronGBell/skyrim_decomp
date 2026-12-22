// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSBoneLODExtraData, BSBoneLODExtraData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBoneLODExtraDataInput, BSBoneLODExtraDataStream, BSBoneLODExtraDataName, BSBoneLODExtraDataEntry, BSBoneLODExtraDataArray, g_BSBoneLODExtraDataEmpty, unknown00, position, read, readWord, input, readName, text, level, name, entries, capacity, unknown0C, count, reserveInitial, grow, construct, destroy, resize, loadBase, bones, operator=: GUESS(low)
#pragma once

extern const char g_BSBoneLODExtraDataEmpty[];

struct BSBoneLODExtraDataName
{
    const char* text;
    explicit BSBoneLODExtraDataName(const char*);
    ~BSBoneLODExtraDataName();
    BSBoneLODExtraDataName& operator=(const BSBoneLODExtraDataName&);
};

struct BSBoneLODExtraDataInput
{
    void* unknown00;
    unsigned position;
    unsigned (*read)(BSBoneLODExtraDataInput*, void*, unsigned, unsigned*, unsigned);

// Read one component and advance by the actual number of bytes consumed.
    inline void readWord(unsigned& value)
    {
        unsigned width = sizeof(value);
        position += read(this, &value, sizeof(value), &width, 1);
    }
};

struct BSBoneLODExtraDataStream
{
    unsigned char unknown00[0x298];
    BSBoneLODExtraDataInput* input;
    void readName(BSBoneLODExtraDataName&);
};

struct BSBoneLODExtraDataEntry
{
    unsigned level;
    BSBoneLODExtraDataName name;
};

struct BSBoneLODExtraDataArray
{
    BSBoneLODExtraDataEntry* entries;
    unsigned capacity;
    unsigned unknown0C;
    unsigned count;

    bool reserveInitial(unsigned, unsigned);
    bool grow(unsigned, unsigned, unsigned, unsigned, unsigned);
    void construct(unsigned, unsigned);
    void destroy(unsigned, unsigned);

// Adjust the live entry range only after any requested growth succeeds.
    inline void resize(unsigned size)
    {
        if (size != count) {
            if (size > capacity) {
                bool ok = capacity == 0 ?
                    reserveInitial(size, sizeof(*entries)) :
                    grow(size, count, 0, 0, sizeof(*entries));
                if (!ok) {
                    return;
                }
                construct(count, size - count);
            } else if (size < count) {
                destroy(size, count - size);
            } else {
                construct(count, size - count);
            }
        }
        count = size;
    }
};

class BSBoneLODExtraData
{
public:
    void LoadBinary(BSBoneLODExtraDataStream& stream);

private:
    void loadBase(BSBoneLODExtraDataStream&);
    unsigned char unknown00[0x18];
    BSBoneLODExtraDataArray bones;
};
