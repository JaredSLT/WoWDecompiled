
undefined4 __fastcall UnlinkField10_Return0IfNull(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x10);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x14);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x14);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}

