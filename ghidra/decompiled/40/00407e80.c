
/* re-world.md: Teardown */

void Teardown(void)

{
  uint uVar1;
  
  if (DAT_00882be0 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00882be0 = 0;
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00882da8 + uVar1) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    *(undefined4 *)((int)&DAT_00882da8 + uVar1) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 8);
  if (DAT_00882e04 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00882e04 = 0;
  thunk_EvtHandler_RemoveForTls();
  thunk_EvtHandler_RemoveForTls();
  thunk_EvtHandler_RemoveForTls();
  thunk_EvtHandler_RemoveForTls();
  thunk_EvtHandler_RemoveForTls();
  DYNAMICELEMENTVERT_ReleaseTable();
  DAT_00882e10 = 0;
  if (DAT_00882e14 != 0) {
    BATCHEDRENDERFONTDESC_ReleaseToFreeList();
  }
  DAT_00882e14 = 0;
  if (DAT_00882e0c != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  DAT_00882e0c = 0;
  if (DAT_00882e08 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00882e08 = 0;
  return;
}

