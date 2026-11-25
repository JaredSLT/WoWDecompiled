
void __fastcall NetObj_UnlinkPairsAndDeleteCs(int param_1)

{
  int iVar1;
  
  thunk_CloseHandleAndClear();
  while (((*(uint *)(param_1 + 0x64c) & 1) == 0 && (*(uint *)(param_1 + 0x64c) != 0))) {
    NetObj_UnlinkPair640();
  }
  NetObj_UnlinkPair640();
  while (((*(uint *)(param_1 + 0x640) & 1) == 0 && (*(uint *)(param_1 + 0x640) != 0))) {
    NetObj_UnlinkPair640();
  }
  NetObj_UnlinkPair640();
  thunk_CloseHandleAndClear();
  while (((*(uint *)(param_1 + 0x630) & 1) == 0 && (*(uint *)(param_1 + 0x630) != 0))) {
    NetObj_UnlinkPair630();
  }
  NetObj_UnlinkPair630();
  Import_DeleteCriticalSection_8();
  iVar1 = 0x20;
  do {
    Import_DeleteCriticalSection_8();
    thunk_CloseHandleAndClear();
    thunk_CloseHandleAndClear();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  thunk_CloseHandleAndClear();
  thunk_CloseHandleAndClear();
  return;
}

