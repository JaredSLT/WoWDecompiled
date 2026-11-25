
void __fastcall SentinelListCap14_UnlinkDtor(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_008110a4;
  piVar1 = param_1 + 7;
  while ((uVar2 = param_1[8], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar5 = (int *)(param_1[6] + uVar2);
    if (*piVar5 != 0) {
      piVar4 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[8];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[8];
    *piVar1 = 0;
    param_1[8] = 0;
  }
  iVar3 = param_1[4];
  piVar1 = param_1 + 4;
  if (iVar3 != 0) {
    uVar2 = param_1[5];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[5];
    *piVar1 = 0;
    param_1[5] = 0;
  }
  return;
}

