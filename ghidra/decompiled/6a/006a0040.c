
void __fastcall CChunkLayer_UnlinkTwicePrependGlobal(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  *param_1 = (int)&DAT_00ca7d88;
  param_1[1] = (int)DAT_00ca7d8c;
  if ((((uint)DAT_00ca7d8c & 1) == 0) && (DAT_00ca7d8c != (int *)0x0)) {
    iVar4 = DAT_00ca7d84;
    if (DAT_00ca7d84 < 0) {
      iVar4 = (int)&DAT_00ca7d88 - *(int *)(DAT_00ca7d88 + 4);
    }
    puVar3 = (undefined4 *)((int)DAT_00ca7d8c + iVar4);
  }
  else {
    puVar3 = (undefined4 *)((uint)DAT_00ca7d8c & 0xfffffffe);
  }
  *puVar3 = param_1;
  DAT_00ca7d8c = param_1;
  DAT_00ca7ca4 = DAT_00ca7ca4 + -1;
  DAT_00ca7cd0 = DAT_00ca7cd0 + 1;
  return;
}

