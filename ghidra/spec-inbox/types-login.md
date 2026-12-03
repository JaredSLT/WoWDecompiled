# types-login

No constant allocation of `0x1f8` is in these four functions. The stores that are inside an object are the uint32 at `at_0x80` and ten bytes at `at_0x1ae`. Nothing here stores `at_0x19c` or `at_0x1b8`. Public note, not read here: those two offsets are named by the batch task and are not written by these listings. No key bytes are printed. No vtable is attached.

## CompactDigitsIntoField1ae

`CompactDigitsIntoField1ae` at `0x005b1e70`, size 88. Thiscall. Ecx is the object. The stack argument is one uint32.

Reads that uint32. Writes ten stack bytes, the values 0 through 9. Compares the fill index with `0xa`, then the step count with 0. The step count starts at 10 and falls by 1. Each step divides the uint32 by the count (unsigned). The remainder indexes the stack bytes. The selected byte is stored at the object, starting at `at_0x1ae` and advancing one byte per step, ten bytes through `at_0x1b7`. `Crt_Memmove_Alt` at `0x004100f0` (not entered) is called with destination equal to the stack slot of the remainder, source one byte later, and length equal to count minus remainder minus 1. The next dividend is the quotient.

No other object store. Void. No failure return.

## Sha1State_Digest16ThenCStringThen16

`Sha1State_Digest16ThenCStringThen16` at `0x005b31e0`, size 108. Fastcall. Ecx and edx are two pointers. The stack arguments are a third pointer and a fourth pointer. The SHA-1 state is a stack temporary at ebp minus `0x74`, not an object field.

Reads 16 bytes from ecx, then a C string from the first stack pointer, then 16 bytes from edx, then 20 bytes from the stack digest. No compare.

Calls, all not entered: `ChecksumExecutables_ResetSha1State` at `0x005d1a40`, `Sha1State_UpdateBytes` at `0x005d1a80` with length `0x10`, `Sha1State_UpdateCString` at `0x005d1b30`, and `Sha1State_WriteDigest20` at `0x005d1b60` into a 20-byte stack temporary. Resets again, updates from edx with length `0x10`, updates from that temporary with length `0x14`, and writes 20 bytes through `0x005d1b60` to the second stack pointer.

No store at `at_0x80`, `at_0x19c`, `at_0x1ae`, or `at_0x1b8`. Void. No failure return.

## ChecksumExecutables_WriteFileDigest

`ChecksumExecutables_WriteFileDigest` at `0x005b1170`, size 371. Fastcall. Ecx is a byte pointer, edx is a byte count, and the first stack argument is the output pointer. This function does not address a login object.

Reads edx and compares it with 0. When edx is not 0, reads that many bytes from ecx. Two `0x40`-byte stack buffers are filled with repeated constant pad dwords before those bytes are XORed into the same index of both buffers. The pad immediates are not printed.

Calls `ChecksumExecutables_ResetSha1State` at `0x005d1a40` (not entered) and `Sha1State_UpdateBytes` at `0x005d1a80` (not entered) with the first `0x40`-byte buffer. An index starts at 0 and is compared with `0x14`. Each pass loads a pointer from `0x0085def0` plus the index. The path text is not quoted. `OsFile_Utf8PathIsFile` at `0x0042a4e0` (not entered) is compared with 0. Nonzero calls `OsFile_CreateFileWUtf8Path` at `0x0042a460` (not entered) with edx `0x80000000` and stack values 1, 3, 1, and `0x3f3f3f3f`. The handle is compared with 0. Nonzero calls `OsFile_GetFileSizeLow` at `0x0042a670` (not entered) and compares the size with 0. Nonzero allocates that many bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), string `0x0085df40`, line `0x47`, flag 0, and compares the block with 0. Nonzero calls `OsFile_ReadFileRetry` at `0x0042a520` (not entered) and compares its return with 0 and the size with the byte count it wrote. Equal calls `0x005d1a80` with the block and the size. The block is released with `SMem3_FreeLockedAlways1` at `0x00646430` (not entered), string `0x0085df40`, line `0x4e`, flag 0. The handle is closed with `Import_CloseHandle` at `0x0042a4d0` (not entered). The index then increases by 4.

`Sha1State_WriteDigest20` at `0x005d1b60` (not entered) writes 20 bytes to a stack temporary. The state is reset on a second stack context. `0x005d1a80` is called with the second `0x40`-byte buffer, then with those 20 bytes. `0x005d1b60` writes 20 bytes, and 5 uint32s are copied to the output pointer.

No object-field store. A failed file test skips that index and continues. Void. No failure return.

## CritSec_StoreDword80

`CritSec_StoreDword80` at `0x005bb430`, size 42. Thiscall. Ecx is the object. The stack argument is one uint32.

Reads that uint32. No compare. `Import_EnterCriticalSection` at `0x006579b0` (not entered) is called with ecx equal to this plus `0x164`. Stores the uint32 at this `at_0x80`. `Import_LeaveCriticalSection_3` at `0x006579c0` (not entered) is called with the same ecx. Void. No failure return.

Not entered: 0x004100f0, 0x0042a460, 0x0042a4d0, 0x0042a4e0, 0x0042a520, 0x0042a670, 0x005d1a40, 0x005d1a80, 0x005d1b30, 0x005d1b60, 0x006462e0, 0x00646430, 0x006579b0, 0x006579c0
