
int __fastcall CObjectHeapList_AppendNamedSlot(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_EnterCriticalSection();
  iVar2 = DAT_00b232a8;
  uVar1 = DAT_00b232a8 + 1;
  if (DAT_00b232a4 < uVar1) {
    iVar3 = DAT_00b232b0;
    if (DAT_00b232b0 == 0) {
      iVar3 = IsolateLowestBitOrStore8(uVar1);
    }
    uVar4 = AlignUintUpToModulus(uVar1,iVar3);
    CObjectHeapList_Realloc0x6c(uVar4);
  }
  puVar5 = (undefined4 *)(DAT_00b232a8 * 0x6c + DAT_00b232ac);
  DAT_00b232a8 = DAT_00b232a8 + 1;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0x80;
    puVar5[6] = 0;
  }
  puVar5[4] = param_1;
  puVar5[5] = param_2;
  SStr_CopyCapped(puVar5 + 7,param_3,0x50);
  Import_LeaveCriticalSection_3();
  return iVar2;
}

