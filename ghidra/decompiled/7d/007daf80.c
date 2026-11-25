
void __fastcall
OrBitmapBit_Mode2e_Row1d(undefined4 *param_1,short param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  iVar3 = param_1[1];
  uVar5 = -iVar3;
  uVar4 = uVar5 & param_4;
  uVar1 = iVar3 + -1 + param_3 & uVar5;
  if ((int)uVar4 < (int)uVar1) {
    if (uVar1 != iVar3 + uVar4) {
      return;
    }
    switch(*(undefined1 *)(param_1 + 0x2e)) {
    case 1:
      uVar1 = uVar4;
      break;
    case 2:
    case 5:
      if ((*(int *)(param_5 + 0x1c) == param_6) && (*(int *)(param_5 + 0x10) < 1)) {
        return;
      }
      if ((*(int *)(param_6 + 0x1c) == param_5) && (*(int *)(param_5 + 0x14) == (int)param_2)) {
        return;
      }
      iVar2 = (int)uVar1 >> ((byte)*param_1 & 0x1f);
      iVar3 = param_1[0x1d];
      pbVar6 = (byte *)((((int)param_2 >> 3) - iVar3 * iVar2) + param_1[0x10]);
      if (0 < iVar3) {
        pbVar6 = pbVar6 + (param_1[0x1b] + -1) * iVar3;
      }
      if (((-1 < iVar2) && (iVar2 < (int)param_1[0x1b])) &&
         ((*pbVar6 & (byte)(0x80 >> ((byte)param_2 & 7))) != 0)) {
        return;
      }
      uVar1 = uVar4;
      if (*(char *)(param_1 + 0x2e) != '\x02') {
        uVar1 = (int)(param_3 + 1 + param_4) / 2 + -1 + param_1[1];
        goto LAB_007db085;
      }
      break;
    default:
      goto switchD_007dafcd_caseD_3;
    case 4:
      uVar1 = (int)(param_3 + 1 + param_4) / 2 + -1 + iVar3;
LAB_007db085:
      uVar1 = uVar1 & uVar5;
    }
  }
  iVar3 = (int)uVar1 >> ((byte)*param_1 & 0x1f);
  if ((-1 < iVar3) && (iVar3 < (int)param_1[0x1b])) {
    iVar2 = param_1[0x1d];
    pbVar6 = (byte *)((((int)param_2 >> 3) - iVar2 * iVar3) + param_1[0x10]);
    if (0 < iVar2) {
      pbVar6 = pbVar6 + (param_1[0x1b] + -1) * iVar2;
    }
    *pbVar6 = *pbVar6 | (byte)(0x80 >> ((byte)param_2 & 7));
  }
switchD_007dafcd_caseD_3:
  return;
}

