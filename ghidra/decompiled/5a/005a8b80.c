
void __thiscall Blp_PalTo565_Field98(int param_1,short *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  short local_204 [256];
  
  pbVar1 = (byte *)(param_1 + 0x99);
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1;
    local_204[uVar2] =
         (ushort)(pbVar1[-1] >> 3) + ((pbVar1[1] & 0xfff8) * 0x20 + (ushort)(*pbVar1 & 0xfc)) * 8;
    pbVar1 = pbVar1 + 4;
    uVar2 = uVar3;
  } while (uVar3 < 0x100);
  for (; param_4 != 0; param_4 = param_4 + -1) {
    *param_2 = local_204[*param_3];
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

