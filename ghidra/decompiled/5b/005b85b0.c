
uint __thiscall Lock_FindUnlinkByFieldC(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  Import_EnterCriticalSection();
  uVar6 = *(uint *)(param_1 + 0x2c);
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(iVar1 + uVar6 + 4)) {
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(int *)(uVar6 + 0xc) == param_2) {
      iVar2 = *(int *)(iVar1 + uVar6);
      piVar4 = (int *)(iVar1 + uVar6);
      if (iVar2 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar5 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar5 = iVar2;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      Import_LeaveCriticalSection_3();
      return uVar6;
    }
  }
  Import_LeaveCriticalSection_3();
  return 0;
}

