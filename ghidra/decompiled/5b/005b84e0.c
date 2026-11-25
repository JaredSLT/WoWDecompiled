
uint __thiscall Grunt_InsertRandomRequest(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  do {
    uVar3 = SSync_LockedInc();
    uVar3 = uVar3 & 0x3fff;
  } while (uVar3 == 0);
  Import_EnterCriticalSection();
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_WoW_Source_Wow_0085e3b8,0xd0,0);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Grunt_InitSessionNode(param_2,uVar3,param_3,param_4);
  }
  if (iVar4 == 0) {
    piVar5 = (int *)(param_1 + 0x28);
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0x24) + iVar4);
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    uVar2 = piVar5[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar6 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar6 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar6 = iVar1;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  *piVar5 = iVar1;
  piVar5[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = iVar4;
  *(int **)(param_1 + 0x28) = piVar5;
  Import_LeaveCriticalSection_3();
  return uVar3;
}

