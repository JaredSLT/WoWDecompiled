
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall RelinkParam_Onto_DAT_00ca7d30_Dec_DAT_00ca7ca8(int *param_1)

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
  *param_1 = (int)&DAT_00ca7d2c;
  param_1[1] = (int)DAT_00ca7d30;
  if ((((uint)DAT_00ca7d30 & 1) == 0) && (DAT_00ca7d30 != (int *)0x0)) {
    iVar4 = _DAT_00ca7d28;
    if (_DAT_00ca7d28 < 0) {
      iVar4 = (int)&DAT_00ca7d2c - *(int *)(DAT_00ca7d2c + 4);
    }
    puVar3 = (undefined4 *)((int)DAT_00ca7d30 + iVar4);
  }
  else {
    puVar3 = (undefined4 *)((uint)DAT_00ca7d30 & 0xfffffffe);
  }
  *puVar3 = param_1;
  DAT_00ca7d30 = param_1;
  _DAT_00ca7ca8 = _DAT_00ca7ca8 + -1;
  _DAT_00ca7cd4 = _DAT_00ca7cd4 + 1;
  return;
}

