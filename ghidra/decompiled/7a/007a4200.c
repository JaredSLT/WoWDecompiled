
void __fastcall FmodSound_StopAndUnlinkFiveLists(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  FmodSound_StopStreamChannelUnlink();
  DAT_00cf5604 = DAT_00cf5604 + -1;
  piVar3 = param_1 + 10;
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = param_1[0xb];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[0xb];
    *piVar3 = 0;
    param_1[0xb] = 0;
  }
  iVar1 = param_1[8];
  piVar3 = param_1 + 8;
  if (iVar1 != 0) {
    uVar2 = param_1[9];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[9];
    *piVar3 = 0;
    param_1[9] = 0;
  }
  iVar1 = param_1[6];
  piVar3 = param_1 + 6;
  if (iVar1 != 0) {
    uVar2 = param_1[7];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[7];
    *piVar3 = 0;
    param_1[7] = 0;
  }
  iVar1 = param_1[4];
  piVar3 = param_1 + 4;
  if (iVar1 != 0) {
    uVar2 = param_1[5];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[5];
    *piVar3 = 0;
    param_1[5] = 0;
  }
  iVar1 = param_1[2];
  piVar3 = param_1 + 2;
  if (iVar1 != 0) {
    uVar2 = param_1[3];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[3];
    *piVar3 = 0;
    param_1[3] = 0;
  }
  if (*param_1 != 0) {
    piVar3 = (int *)FmodSound_ResolveRelativeLink(0xffffffff);
    *piVar3 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

