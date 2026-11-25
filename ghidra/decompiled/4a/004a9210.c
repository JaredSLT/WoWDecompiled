
void __fastcall WorldMapContinentInfo_FreeRecords(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar3 + *(int *)(param_1 + 8) + 0x10);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s__H_0082f25c,0xfffffffe,0);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10024;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUWorldMapContinentInfo___00845334,0xfffffffe,0);
  }
  return;
}

