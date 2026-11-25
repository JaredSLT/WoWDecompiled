
void __fastcall CGxShaderParam_DrainFourChains(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  while (((*(uint *)(param_1 + 0xc4) & 1) == 0 && (*(uint *)(param_1 + 0xc4) != 0))) {
    CGxShaderParam_UnlinkNode();
  }
  CGxShaderParam_UnlinkNode();
  iVar2 = *(int *)(param_1 + 0xb4);
  piVar1 = (int *)(param_1 + 0xb4);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0xb8);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xb8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  piVar1 = (int *)(param_1 + 0xac);
  while (((*(uint *)(param_1 + 0xb0) & 1) == 0 && (*(uint *)(param_1 + 0xb0) != 0))) {
    CGxShaderParam_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xb0);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  piVar1 = (int *)(param_1 + 0xa0);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa4);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xa4);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x98);
  piVar1 = (int *)(param_1 + 0x98);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x9c);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      *(int *)(uVar3 & 0xfffffffe) = iVar2;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x9c);
      *piVar1 = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      return;
    }
    *(int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4))) = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x9c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return;
}

