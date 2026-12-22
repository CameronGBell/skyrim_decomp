// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPSysSimpleColorModifier, BSPSysSimpleColorModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleColorOutput, SimpleColorStream, SimpleColorKey, SimpleColorSaveBase, SimpleColorSaveKey, Write, writeScalar, write, unknown10, position, unknown00, output, colors, fadeInEnd, fadeOutStart, firstEnd, secondStart, secondEnd, thirdStart, rgba: GUESS(low)
#pragma once

struct SimpleColorOutput
{
    using Write = unsigned (*)(SimpleColorOutput*, const void*, unsigned, unsigned*, unsigned);

    void* unknown00;
    unsigned position;
    void* unknown10;
    Write write;

    void writeScalar(const float& value)
    {
        unsigned size = sizeof(value);
        position += write(this, &value, size, &size, 1);
    }
};

struct SimpleColorStream
{
    unsigned char unknown00[0x2A0];
    SimpleColorOutput* output;
};

struct SimpleColorKey
{
    float rgba[4];
};

class BSPSysSimpleColorModifier
{
public:
    void SaveBinary(SimpleColorStream& stream);

    unsigned char unknown00[0x30];
    SimpleColorKey colors[3];
    float fadeInEnd;
    float fadeOutStart;
    float firstEnd;
    float secondStart;
    float secondEnd;
    float thirdStart;
};

void SimpleColorSaveBase(BSPSysSimpleColorModifier*, SimpleColorStream&);
void SimpleColorSaveKey(SimpleColorKey*, SimpleColorStream&);
