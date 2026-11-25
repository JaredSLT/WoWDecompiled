
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DAT_00ce99d0_ScalePairBlendToward99f0(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bStack_6;
  
  param_1[1] = (uint)((float)param_1[1] * _DAT_00ce99d0);
  param_1[2] = (uint)((float)param_1[2] * _DAT_00ce99d0);
  uVar3 = (uint)((_DAT_007ff9d8 - _DAT_00ce99d0) * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  if (uVar3 != 0) {
    if (uVar3 == 0xff) {
      *param_1 = (*param_1 ^ DAT_00ce99f0) & 0xffffff ^ *param_1;
      return;
    }
    uVar1 = *param_1;
    bVar2 = (byte)(uVar1 >> 8);
    bStack_6 = (byte)(uVar1 >> 0x10);
    *param_1 = (uint)CONCAT21(CONCAT11((char)(((DAT_00ce99f0 >> 0x10 & 0xff) - (uint)bStack_6) *
                                              uVar3 >> 8) + bStack_6,
                                       (char)(((DAT_00ce99f0 >> 8 & 0xff) - (uint)bVar2) * uVar3 >>
                                             8) + bVar2),
                              (char)(((DAT_00ce99f0 & 0xff) - (uVar1 & 0xff)) * uVar3 >> 8) +
                              (char)uVar1) | uVar1 & 0xff000000;
  }
  return;
}

