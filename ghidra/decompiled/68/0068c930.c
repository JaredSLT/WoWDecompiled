
void __fastcall UnlinkTwoPairs_At20_And28(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x28);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x2c);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x2c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  piVar1 = (int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x24);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

