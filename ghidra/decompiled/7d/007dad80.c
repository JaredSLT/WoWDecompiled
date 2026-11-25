
void __fastcall
OrCoverageBit_Mode2e_MinA2(undefined4 *param_1,short param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = param_1[1];
  uVar6 = -iVar2;
  uVar5 = uVar6 & param_4;
  uVar1 = iVar2 + -1 + param_3 & uVar6;
  if ((int)uVar5 < (int)uVar1) {
    if (uVar1 != iVar2 + uVar5) {
      return;
    }
    switch(*(undefined1 *)(param_1 + 0x2e)) {
    case 2:
    case 5:
      if ((*(int *)(param_5 + 0x1c) == param_6) && (*(int *)(param_5 + 0x10) < 1)) {
        return;
      }
      if ((*(int *)(param_6 + 0x1c) == param_5) && (*(int *)(param_5 + 0x14) == (int)param_2)) {
        return;
      }
      iVar2 = (int)uVar1 >> ((byte)*param_1 & 0x1f);
      if (((-1 < iVar2) && (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf))) &&
         ((*(byte *)((int)(short)(iVar2 >> 3) + param_1[0x26] + param_1[0x10]) &
          (byte)(0x80 >> ((byte)iVar2 & 7))) != 0)) {
        return;
      }
      if (*(char *)(param_1 + 0x2e) != '\x02') {
        uVar1 = (int)(param_3 + 1 + param_4) / 2 + -1 + param_1[1];
        goto LAB_007dae6f;
      }
    case 1:
      uVar1 = uVar5;
      break;
    default:
      goto switchD_007dadcd_caseD_3;
    case 4:
      uVar1 = (int)(param_3 + 1 + param_4) / 2 + -1 + iVar2;
LAB_007dae6f:
      uVar1 = uVar1 & uVar6;
    }
  }
  iVar2 = (int)uVar1 >> ((byte)*param_1 & 0x1f);
  if ((-1 < iVar2) && (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf))) {
    sVar3 = (short)(iVar2 >> 3);
    if (sVar3 < *(short *)((int)param_1 + 0xa2)) {
      *(short *)((int)param_1 + 0xa2) = sVar3;
    }
    if (*(short *)(param_1 + 0x29) < sVar3) {
      *(short *)(param_1 + 0x29) = sVar3;
    }
    pbVar4 = (byte *)((int)sVar3 + param_1[0x26] + param_1[0x10]);
    *pbVar4 = *pbVar4 | (byte)(0x80 >> ((byte)iVar2 & 7));
  }
switchD_007dadcd_caseD_3:
  return;
}

