# 0xe05a40 Obje05a40::Functione05a40

<!-- tags: wall/register-schedule -->

- Function: 0xe05a40 Obje05a40::Functione05a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 611/1202 (aligned_matching_bytes)
- Attempts: 6

## What differed

Using the typed resource id made the lookup closer. Stream selection, the saved registers and gradient failure handling still differ.

## Spellings tried that did not help

Read the fill through a tag stream, shared gradient and resource classes, a temporary handle and explicit ownership of gradient data.

## Spelling that fixed it

Unsolved. The temporary for gradient registration should retain the gradient directly. A default resource data base cleared both fields too early.
