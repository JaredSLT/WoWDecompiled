
undefined4 SEvt_ClearAll(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  uVar4 = 0;
  iVar3 = DAT_00c5a3a4;
  if (DAT_00c5a3a8 != 0) {
    do {
      iVar1 = *(int *)(iVar3 + uVar4 * 4);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
        while (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          SEvt_FreeTable();
          iVar3 = DAT_00c5a3a4;
          iVar2 = *(int *)(iVar1 + 0xc);
        }
        *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(iVar1 + 0x10);
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
        iVar3 = DAT_00c5a3a4;
        iVar1 = *(int *)(DAT_00c5a3a4 + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00c5a3a8);
  }
  if (iVar3 != 0) {
    SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00c5a3a4 = 0;
  DAT_00c5a3a8 = 0;
  DAT_00c5a3ac = 0;
  DAT_00c5a39c = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return 1;
}

