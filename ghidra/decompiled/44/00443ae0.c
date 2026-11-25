
void __fastcall WorkList8568c_RelinkHeadOrTailSetEvent(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  Import_EnterCriticalSection();
  if ((param_1 != DAT_00885684) || (iVar6 = 1, *(char *)(param_1 + 0x1d) == '\0')) {
    iVar6 = 2;
  }
  if (param_1 == 0) {
    piVar3 = (int *)&DAT_0088568c;
  }
  else {
    piVar3 = (int *)(DAT_00885688 + param_1);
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
  if (iVar6 == 1) {
    *piVar3 = (int)&DAT_0088568c;
    piVar3[1] = DAT_00885690;
    if (((DAT_00885690 & 1) == 0) && (DAT_00885690 != 0)) {
      iVar6 = DAT_00885688;
      if (DAT_00885688 < 0) {
        iVar6 = (int)&DAT_0088568c - DAT_0088568c[1];
      }
      puVar5 = (undefined4 *)(DAT_00885690 + iVar6);
    }
    else {
      puVar5 = (undefined4 *)(DAT_00885690 & 0xfffffffe);
    }
    *puVar5 = piVar3;
    DAT_00885690 = param_1;
  }
  else {
    *piVar3 = (int)DAT_0088568c;
    piVar3[1] = DAT_0088568c[1];
    DAT_0088568c[1] = param_1;
    DAT_0088568c = piVar3;
  }
  Import_LeaveCriticalSection_3();
  Import_SetEvent_2();
  return;
}

