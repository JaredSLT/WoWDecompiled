
void __thiscall OrBitSpan_MinA2_MaxA4(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  byte bVar7;
  int iVar8;
  short sVar9;
  
  iVar1 = param_1[1];
  iVar2 = (iVar1 + -1 + param_2 & -iVar1) >> ((byte)*param_1 & 0x1f);
  iVar8 = iVar2;
  if ((int)param_1[6] < (int)((param_3 - iVar1) - param_2)) {
    iVar8 = (int)(-iVar1 & param_3) >> ((byte)*param_1 & 0x1f);
  }
  if ((-1 < iVar8) && (uVar4 = (uint)*(ushort *)(param_1 + 0xf), iVar2 < (int)uVar4)) {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if ((int)uVar4 <= iVar8) {
      iVar8 = uVar4 - 1;
    }
    sVar9 = (short)(iVar2 >> 3);
    bVar7 = ~(byte)(0x7f >> ((byte)iVar8 & 7));
    if (sVar9 < *(short *)((int)param_1 + 0xa2)) {
      *(short *)((int)param_1 + 0xa2) = sVar9;
    }
    sVar5 = (short)(iVar8 >> 3);
    if (*(short *)(param_1 + 0x29) < sVar5) {
      *(short *)(param_1 + 0x29) = sVar5;
    }
    pbVar3 = (byte *)(param_1[0x26] + param_1[0x10] + (int)sVar9);
    param_2._3_1_ = (byte)(0xff >> ((byte)iVar2 & 7));
    if (0 < (short)(sVar5 - sVar9)) {
      *pbVar3 = *pbVar3 | param_2._3_1_;
      uVar6 = (sVar5 - sVar9) - 1;
      if (0 < (short)uVar6) {
        uVar4 = (uint)uVar6;
        do {
          pbVar3 = pbVar3 + 1;
          uVar4 = uVar4 - 1;
          *pbVar3 = 0xff;
        } while (uVar4 != 0);
      }
      pbVar3[1] = pbVar3[1] | bVar7;
      return;
    }
    *pbVar3 = *pbVar3 | bVar7 & param_2._3_1_;
  }
  return;
}

