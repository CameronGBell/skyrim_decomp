// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x377b20 ConsoleCommand::CloseFile
// CI hash: 0x377b20 ?CloseFile@ConsoleCommand@@SA_NPEAX00000PEANPEAI@Z
// Adapted bodies: none.
#include "ConsoleCommand_377b20.h"

// Close the named file and report the outcome when console output is enabled.
bool ConsoleCommand::CloseFile(void* params, void* data, void* target, void* owner,
    void* script, void* events, double*, unsigned* offset)
{
    char name[512];
    name[0] = '\0';
    if (!ConsoleCommandParse377b20(params, data, offset, target, owner, script, events, name)) {
        return false;
    }

    if (name[0]) {
        if (auto* file = g_ConsoleCommandData377b20->find(name)) {
            g_ConsoleCommandData377b20->setClosing(true);
            file->close(false);
            g_ConsoleCommandData377b20->setClosing(false);
            if (g_ConsoleCommandActive377b20_tls_0x600) {
                g_ConsoleCommandLog377b20->print(g_ConsoleCommandClosed377b20, name);
            }
        } else if (g_ConsoleCommandActive377b20_tls_0x600) {
            g_ConsoleCommandLog377b20->print(g_ConsoleCommandMissing377b20, name);
        }
    } else if (g_ConsoleCommandActive377b20_tls_0x600) {
        g_ConsoleCommandLog377b20->print(g_ConsoleCommandUsage377b20);
    }
    return true;
}
