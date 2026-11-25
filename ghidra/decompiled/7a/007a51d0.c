
int * __fastcall Sound_AllocAndLink(int param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)CDataAllocator_Alloc(0,s___AUSound___0087d3a0,0xfffffffe);
  if (piVar2 != (int *)0x0) {
    Sound_InitAllocatedSlot();
  }
  if ((0 < DAT_0087cf00) && (param_2 == '\0')) {
    piVar2[0x22] = piVar2[0x22] | 2;
  }
  piVar3 = piVar2;
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)&DAT_00cf5578;
  }
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar4;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00cf5578;
  piVar3[1] = *(int *)((int)DAT_00cf5578 + 4);
  *(int **)((int)DAT_00cf5578 + 4) = piVar2;
  DAT_00cf5578 = piVar3;
  if (param_1 != 0) {
    iVar4 = SStr_HashPathTable(param_1,0,0);
    piVar2[0x20] = iVar4;
  }
  return piVar2;
}

