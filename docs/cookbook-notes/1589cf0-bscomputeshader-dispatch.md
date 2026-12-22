# 0x1589cf0 BSComputeShader::Dispatch

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1589cf0 BSComputeShader::Dispatch
- Label: COMMUNITY, CRASHLOGGER_PDB
- Outcome: fixed
- Cause: register-allocation
- Best score: 73/126 aligned matching bytes before the fix, then a 126/126 local pass
- Attempts: 6

## What differed

The first lookup versions kept the shader key in a temporary and used the argument slot for the bucket cursor. They also lost the successful branch's tail call when the diagnostic buffer lived in the dispatcher's scope.

## Spellings tried that did not help

Forwarding the three thread-group counts fixed the call frame. Giving the diagnostic helper its own buffer let the compiler emit the tail call. A lookup that returned the selected entry as a pointer still left the key and cursor allocated differently.

## Spelling that fixed it

Have the inline lookup return a success flag and write the shader pointer through a reference only when it finds the key. On success, forward that pointer and the unchanged thread-group counts to the renderer. On failure, call the inline diagnostic helper.
