
void __thiscall LerpPackedRgb24_KeepAlpha(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    uVar1 = *param_1;
    if (param_2 == 0xff) {
      *param_1 = (*param_3 ^ uVar1) & 0xffffff ^ uVar1;
      return;
    }
    bVar4 = (byte)(uVar1 >> 8);
    uVar2 = *param_3;
    param_2._2_1_ = (byte)(uVar1 >> 0x10);
    *param_1 = (uint)CONCAT21(CONCAT11((char)(((uVar2 >> 0x10 & 0xff) - (uint)param_2._2_1_) * iVar3
                                             >> 8) + param_2._2_1_,
                                       (char)(((uVar2 >> 8 & 0xff) - (uint)bVar4) * iVar3 >> 8) +
                                       bVar4),
                              (char)(((uVar2 & 0xff) - (uVar1 & 0xff)) * iVar3 >> 8) + (char)uVar1)
               | uVar1 & 0xff000000;
  }
  return;
}

