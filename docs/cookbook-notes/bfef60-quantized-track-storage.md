# 0xbfef60 QuantizedBuild::BuildQuantizedAnimation

<!-- tags: wall/register-schedule, construct/allocation, construct/serialization, abi/calling-convention -->

- Function: 0xbfef60 QuantizedBuild::BuildQuantizedAnimation
- Label: GUESS(low) for the function, CRASHLOGGER_PDB(59818@2026.10.24) for related names and partial layouts
- Outcome: fixed
- Cause: instruction-order
- Best score: 4371/4371 (aligned_matching_bytes)
- Attempts: 150

## What differed

The closest failing draft had the right length. It widened the frame offset too early
when calculating the space needed for the packed frames. Only three bytes fell outside
the matching regions. The decisive changes were in the writer declarations and in
the way the code read track counts before computing the offsets.

Comparing the same part of 156 saved alignments turned up 41 earlier drafts with the
right operation order and registers from the frame multiplication through the capacity
check, ignoring stack displacements. Four also stored the frame size at the intended
stack offset. Those drafts exposed only the declaration of Append. Keeping the body of
AppendMask visible while declaring Append separately reproduced the desired order.

A second draft then scored 4363. It added the two scalar counts to the rotation sample
count in the opposite order. The counts play two roles. The frame uses the 16-bit
values stored in the header. The index table uses the full array sizes.

## Spellings tried that did not help

- Switching the operands in the sample sum, using a 16-bit subtotal for the transform
  samples and grouping both counts in a struct all left the same two differences.
- Widening either saved count to int increased the function size by one byte. Changing
  only the types of the count parameters left the additions in the same order.
- Starting the requested capacity at twice the old capacity and raising it when
  necessary put the offset conversion in the right place but changed the registers
  for the frame payload and capacity. The function grew by three bytes.
- Returning the whole header by value added 48 bytes. Keeping the temporary arrays alive
  through the final report also enlarged the stack frame.
- Passing an already offset pointer to the mask helper changed its index arithmetic.
  Passing the starting slot as an integer worked for both loops.

## Spelling that fixed it

SetChangingCounts takes the three array views and writes their sizes into the packed
header. Save the float count first and the component count second, before the first
alignment call.

```cpp
header.SetChangingCounts(changing, changingRotations, changingFloats);
const Index floatCount = header.changingFloats;
const Index componentCount = header.changingComponents;
```

After aligning the fixed index table, read the full counts in the other order. This
last change fixed the index calculation while preserving the frame calculation.

```cpp
const int numChanging = changing.size;
const int numChangingFloats = changingFloats.size;
header.changingIndices = offset;
offset += (numChanging + changingRotations.size + numChangingFloats) * 2;
```

The sample count later uses the saved header values and three samples per changing
rotation. The pinned compiler passed locally with automatic reference binding. The
function name and signature are inferred. These experiments establish a working
spelling for this compiler and surrounding function. They cannot identify the
original source or prove why the compiler chose that order.
