
void __fastcall CGxString_UnlinkPoolAndNodes(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  while ((uVar1 = *(uint *)(param_1 + 0x24), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + uVar1);
    piVar3 = (int *)(*(int *)(param_1 + 0x1c) + uVar1);
    if (iVar2 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  piVar3 = (int *)(param_1 + 0x20);
  while ((uVar1 = *(uint *)(param_1 + 0x24), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    piVar5 = (int *)(*(int *)(param_1 + 0x1c) + uVar1);
    if (*piVar5 != 0) {
      piVar4 = (int *)CGxString_DecodePoolNext(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x24);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  piVar3 = (int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  piVar3 = (int *)(param_1 + 4);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

