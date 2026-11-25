# WoW_Source_Glue

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0046a6f0` | `CGlueMgr_InitFfxGlowDeath` | 115 | On the first call it sets the once flag, runs 0x006ccfc0, stores an ffxGlow object from a 0x28-byte allocation or 0 if that allocation fails, then stores an ffxDeath object from a 0x18-byte allocation or 0 if that allocation fails. |
| `0x0046a7b0` | `Glue` | 762 | Glue |
| `0x0046e300` | `RealmList_RebuildCategoryRows` | 331 | Rebuilds the visible rows whose 0x30-stride category matches the selected category, calling 0x0046f550 when that count changes to nonzero or 0x0046f510 when it is zero, and returns void; a failed 0x006462e0 still stores a null row. |
| `0x0046f510` | `RealmCategory_Destroy` | 56 | Frees a non-null pointer block at this+8 through 0x00646430 with the RealmCategory tag, deletes this when the flag's low bit is set, and returns this; a null block skips the first free. |
| `0x0046f550` | `RealmCategory_Resize` | 133 | Stores the requested size at this+0 and replaces the pointer block at this+8 through 0x00646320, or through 0x006462e0 plus a bounded copy and a free of the old block when reallocation returns 0; a failed allocation leaves this+8 null. |
| `0x0046fa00` | `CSimpleModelFFX_New` | 40 | Allocates 0x3dc bytes and returns the object constructed by 0x0046fa30 when that allocation succeeds, or 0 when it fails. |
| `0x0046fa30` | `CSimpleModelFFX_Construct` | 35 | Calls the frame constructor 0x0076c8e0 with the caller argument, replaces the vtables at +0 and +0x24, and returns this; a failed allocation never reaches this function. |
| `0x00473c30` | `SurveyDownloadGlue_Start` | 168 | Sets the glue screen to 10, replaces the survey download object, starts the Survey.mpq path through 0x005b05f0 using the host fields from 0x005ab4a0, passes the out pair to 0x005ab5d0, and returns void; a failed 0x006462e0 stores null and still calls 0x005b05f0. |
| `0x00473f10` | `Survey_dll` | 645 | Only function that references the path WDB\Survey.dll. |
| `0x00474610` | `PatchDownloadGlue_Start` | 244 | Sets the glue screen to 10, replaces the patch download object, and when 0x0064a4c0 matches Patch downloads wow-patch.mpq, otherwise the URL path, through 0x005b05f0, then passes the out pair to 0x005ab5d0 and returns void; a failed 0x006462e0 stores null and still downloads. |
| `0x005ab5d0` | `Glue_ForwardXferResume` | 35 | Forwards the caller's resume arguments through 0x005b2050 and sets the logon active flag DAT_00c2811c to 1 so the next logon open deletes the current object; the return of 0x005ab4a0 is discarded and there is no failure branch. |
| `0x005b03f0` | `PartialFile_Init` | 68 | Zeros the transfer object, stores the fnID magic 0x44496e66 and version 0 at +8, and returns this; the status and error dwords at +0x138 and +0x13c stay 0 and there is no failure path. |
| `0x005b05f0` | `PartialFile_OpenResume` | 643 | Opens %s.partial and then the destination, returns 1 when a partial transfer should continue, and returns 0 after storing status 2 for a finished digest match or status 3 when the create or the end-size call fails. |
| `0x005b0920` | `PartialFile_Md5Matches` | 69 | Returns 1 when the 16-byte digest from 0x005b0880 equals the four dwords at +0x10, and returns 0 on the first mismatch; a failed read leaves a zero digest, so the check fails unless those dwords are already zero. |
| `0x005b0970` | `PartialFile_MatchFullSize` | 57 | Returns the result of 0x005b0920 when the file size equals the expected qword at +0x28, and otherwise returns that size call with its low byte cleared, which is the failure value. |
| `0x005b09b0` | `PartialFile_AcceptFnId` | 249 | Returns 1 after copying a valid fnID trailer whose digest and size match, or after 0x005b0970 accepts a bare file of the expected size, and sets the caller byte only when that content digest matches; a wrong size, magic, version, or digest returns 0. |
| `0x005bbf20` | `Logon_SendXferReply` | 296 | Writes 0x34 when the flag is clear, writes 0x33 and the 8-byte value when that value is nonzero, and otherwise writes 0x32, then hands the buffer to 0x005ba880; the send is skipped when +0x194 is null, and this function returns nothing. |
