// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object13868a0, Release_13875b0, Unk00: GUESS(low) STANDIN; the class is not identified
// The stored table also holds the deleting destructor reconstructed as Obj1386d00.
#pragma once

// A partial view of an abstract class; its fields are only used by Release_13875b0.
class Object13868a0
{
public:
    virtual void Unk00() = 0;  // 00
    virtual ~Object13868a0();  // 01; compared: 0x13868a0

private:
    void Release_13875b0();  // callee at 0x13875b0, declared only
};
