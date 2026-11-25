
void __fastcall CLightListOwner_UnlinkAllEmbedded(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x1c);
  while ((uVar1 = *(uint *)(param_1 + 0x20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar1);
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + uVar1);
    if (iVar2 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        *(int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4))) = iVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      else {
        *(int *)(uVar1 & 0xfffffffe) = iVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
  }
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x20);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(param_1 + 0x20);
    *piVar4 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  piVar4 = (int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar4 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  piVar4 = (int *)(param_1 + 4);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar4 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

