
void __thiscall MinimapFrame_LerpRgb(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uStack_6;
  
  uVar1 = *param_1;
  bVar3 = (byte)(uVar1 >> 8);
  uVar2 = *param_3;
  uStack_6 = (byte)(uVar1 >> 0x10);
  *param_1 = (uint)CONCAT21(CONCAT11((char)(((uVar2 >> 0x10 & 0xff) - (uint)uStack_6) * param_2 >> 8
                                           ) + uStack_6,
                                     (char)(((uVar2 >> 8 & 0xff) - (uint)bVar3) * param_2 >> 8) +
                                     bVar3),
                            (char)(((uVar2 & 0xff) - (uVar1 & 0xff)) * param_2 >> 8) + (char)uVar1)
             | uVar1 & 0xff000000;
  return;
}

