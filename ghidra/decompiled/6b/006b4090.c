
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldFrame_ScaleFlag10RgbByDay(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_c;
  uint local_8;
  
  iVar5 = WorldFrame_FillDayNight_Ptr();
  local_8 = 0;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    local_c = 0;
    do {
      pbVar1 = (byte *)(local_c + *(int *)(param_1 + 0x1d8));
      if ((*pbVar1 & 0x10) != 0) {
        *(undefined4 *)(pbVar1 + 0x14) = *(undefined4 *)(pbVar1 + 0x10);
        iVar3 = (int)ROUND(*(float *)(iVar5 + 0x1ac) * _DAT_007ffe58 - _DAT_0086b6b4);
        puVar2 = (uint *)(local_c + 0x14 + *(int *)(param_1 + 0x1d8));
        uVar4 = *puVar2;
        *puVar2 = (uint)CONCAT11((char)((uVar4 >> 0x10 & 0xff) * iVar3 >> 8),
                                 (char)((uVar4 >> 8 & 0xff) * iVar3 >> 8)) << 8 |
                  (uVar4 & 0xff) * iVar3 >> 8 & 0xff;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x40;
    } while (local_8 < *(uint *)(param_1 + 0x1dc));
  }
  return;
}

