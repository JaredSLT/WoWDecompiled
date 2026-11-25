
void __thiscall Blp_OrdDither565_DAT_0085c970(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0;
  if (param_5 != 0) {
    do {
      uVar6 = 0;
      if (param_4 != 0) {
        do {
          pbVar2 = (byte *)(param_1 + 0x98 + (uint)*(byte *)(uVar6 + param_3) * 4);
          iVar1 = (local_8 & 3) + (uVar6 & 3) * 4;
          uVar3 = (uint)pbVar2[2] + (&DAT_0085c930)[iVar1] >> 3;
          uVar4 = (&DAT_0085c970)[iVar1] + (uint)pbVar2[1] >> 2;
          uVar5 = (uint)*pbVar2 + (&DAT_0085c930)[iVar1] >> 3;
          *(ushort *)(param_2 + uVar6 * 2) =
               ((short)uVar3 - (ushort)(0x1f < uVar3)) * 0x800 |
               ((short)uVar4 - (ushort)(0x3f < uVar4)) * 0x20 |
               (short)uVar5 - (ushort)(0x1f < uVar5);
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_4);
      }
      param_2 = param_2 + param_4 * 2;
      param_3 = param_3 + param_4;
      local_8 = local_8 + 1;
    } while (local_8 < param_5);
  }
  return;
}

