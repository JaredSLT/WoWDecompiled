
int __thiscall Embed314_UnlinkOptionalDelete(int param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  CSimpleFrame_DestroyMembers();
  if (param_1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_1 + 0x314);
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

