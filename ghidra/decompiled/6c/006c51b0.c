
void __fastcall
GxIndex_RecurseWriteShorts_cac3ac(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int iStack_28;
  uint local_18 [4];
  uint local_8;
  
  uVar4 = param_2 << 8 | param_2;
  local_18[0] = uVar4 << 8 | param_3 & 0xff0000ff;
  local_18[1] = uVar4 << 0x10 | param_3 & 0xffff;
  local_18[2] = param_2 << 0x18 | param_3 & 0xffff00 | param_2;
  local_18[3] = param_3 & 0xffff0000 | param_2 << 8 | param_2;
  if ((param_4 != 0) && (param_1 == 1)) {
    uVar4 = 0x10;
    local_8 = 1;
    do {
      iStack_28 = *(int *)(&DAT_008111fc + uVar4) + param_6;
      if (((&DAT_008103f8)
           [((*(int *)(&DAT_008111cc + uVar4) + param_5) - 1U >> 1) + (iStack_28 - 1U >> 1) * 4] &
          param_4) == 0) {
        GxIndex_RecurseWriteShorts_cac3ac(*(undefined4 *)((int)&iStack_28 + uVar4),param_4,
                     *(int *)(&DAT_008111cc + uVar4) + param_5);
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x20);
    return;
  }
  if ((int)param_1 < (int)param_2) {
    uVar4 = 0;
    iVar6 = param_1 << 4;
    local_8 = param_1;
    do {
      iStack_28 = *(int *)(&DAT_008111fc + iVar6) + param_6;
      GxIndex_RecurseWriteShorts_cac3ac(local_18[uVar4],param_4,*(int *)(&DAT_008111cc + iVar6) + param_5);
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar4 < 4);
    return;
  }
  uVar1 = *(ushort *)(&DAT_00811230 + param_1 * 8);
  sVar7 = (short)param_6 * 0x11;
  uVar2 = *(ushort *)(&DAT_0081122c + param_1 * 8);
  if (param_1 == 3) {
    sVar7 = (short)param_5 + sVar7;
    sVar3 = sVar7 + 9;
  }
  else {
    sVar3 = sVar7 + (short)param_5;
    sVar7 = (sVar3 - (uVar2 >> 1)) - (uVar1 >> 1);
  }
  *DAT_00cac3ac = sVar3;
  if (param_1 < param_3 >> 0x18) {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    sVar5 = (uVar2 >> 1) + sVar7;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar3;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7 + uVar2;
  }
  else {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7 + uVar2;
  }
  DAT_00cac3ac = DAT_00cac3ac + 1;
  *DAT_00cac3ac = sVar3;
  if ((int)param_1 < (int)(param_3 >> 0x10 & 0xff)) {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7 + uVar2;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    sVar5 = (uVar1 >> 1) + sVar7 + uVar2;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar3;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
  }
  else {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar7 + uVar2;
  }
  sVar5 = sVar7 + uVar2 + uVar1;
  DAT_00cac3ac = DAT_00cac3ac + 1;
  *DAT_00cac3ac = sVar5;
  DAT_00cac3ac = DAT_00cac3ac + 1;
  if ((int)param_1 < (int)(param_3 >> 8 & 0xff)) {
    *DAT_00cac3ac = sVar3;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    sVar5 = (uVar2 >> 1) + sVar7 + uVar1;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar3;
  }
  else {
    *DAT_00cac3ac = sVar3;
  }
  DAT_00cac3ac = DAT_00cac3ac + 1;
  *DAT_00cac3ac = sVar5;
  DAT_00cac3ac = DAT_00cac3ac + 1;
  sVar5 = sVar7 + uVar1;
  *DAT_00cac3ac = sVar5;
  DAT_00cac3ac = DAT_00cac3ac + 1;
  *DAT_00cac3ac = sVar3;
  if ((int)param_1 < (int)(param_3 & 0xff)) {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    sVar5 = (uVar1 >> 1) + sVar7;
    *DAT_00cac3ac = sVar5;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar3;
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
  }
  else {
    DAT_00cac3ac = DAT_00cac3ac + 1;
    *DAT_00cac3ac = sVar5;
  }
  DAT_00cac3ac = DAT_00cac3ac + 1;
  *DAT_00cac3ac = sVar7;
  DAT_00cac3ac = DAT_00cac3ac + 1;
  return;
}

