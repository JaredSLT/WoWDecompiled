
int BspTriHash_LookupOrFillSlot(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar2 = param_2;
  uVar9 = AaBsp_NodeSlotHash(param_2);
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  uVar6 = 0xffffffff;
  param_2 = 0xffffffff;
  uVar5 = 0;
  do {
    iVar1 = *(int *)(iVar8 + (uVar5 + iVar4 * 8) * 4);
    uVar7 = uVar6;
    uVar3 = uVar5;
    if ((iVar1 == iVar2) || (uVar7 = uVar5, uVar3 = param_2, iVar1 == 0)) {
      param_2 = uVar3;
      uVar5 = 8;
      uVar6 = uVar7;
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 8);
  if ((int)param_2 < 0) {
    if ((int)uVar6 < 0) {
      DAT_00ca03e8 = DAT_00ca03e8 + 1;
      uVar6 = DAT_00ca03e8 & 7;
    }
    iVar4 = uVar6 + iVar4 * 8;
    *(int *)(iVar8 + iVar4 * 4) = iVar2;
    iVar8 = iVar4 * 0x2460 + 0x1000 + iVar8;
    BspTriHash_FillOrFlagOverflow(iVar8,param_1,iVar2,param_3,param_4,param_5);
  }
  else {
    iVar8 = (param_2 + iVar4 * 8) * 0x2460 + 0x1000 + iVar8;
  }
  if (*(char *)(iVar8 + 4) == '\0') {
    return iVar8;
  }
  return 0;
}

