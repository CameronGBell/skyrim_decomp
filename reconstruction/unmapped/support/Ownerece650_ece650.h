// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names and declarations from the labelled headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerece650, Ownerece650::Calleed0f10: GUESS(low) STANDIN; a holder for the one function of this unit, only what the code uses is declared
// Ownerece650::RegisterGlobalPath: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger PDB names this address so
// a_context, a_path, context: GUESS(low) STANDIN; placeholder names
#pragma once

class Ownerece650
{
public:
    // Passes the path argument to the stream context's registration call while the thread's
    // allocation context is switched to a fixed value for the length of the call.
    static void RegisterGlobalPath(void* a_path);

    // Not reconstructed here (0xed0f10); guess: registers the path with the stream context.
    static void Calleed0f10(void* a_context, void* a_path);
};
