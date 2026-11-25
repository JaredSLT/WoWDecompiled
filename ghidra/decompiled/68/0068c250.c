
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DayNight_BlendRows_ThenMirrorHalf(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint local_24;
  uint local_20;
  uint *local_1c;
  undefined4 *local_18;
  float local_14;
  uint3 local_c;
  undefined1 uStack_9;
  
  iVar3 = WorldFrame_FillDayNight_Ptr();
  param_2 = param_2 >> 1;
  puVar9 = (undefined4 *)(param_3 + (param_2 - 1) * param_1 * 4);
  local_1c = (uint *)(iVar3 + 0xb4);
  local_24 = 1;
  local_18 = puVar9;
  do {
    uVar4 = TheTruncateItCalls();
    uVar5 = TheTruncateItCalls();
    local_14 = 0.0;
    fVar2 = _DAT_007ff9d8 / (float)((uVar5 - uVar4) + 1);
    local_20 = local_24;
    if (local_24 == 5) {
      local_20 = 4;
    }
    for (; uVar4 < uVar5; uVar4 = uVar4 + 1) {
      uVar1 = *local_1c;
      uVar7 = (uint)(local_14 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
      if (uVar7 != 0) {
        BlendRgb_Scale255_OrReplace_KeepHigh(uVar7,iVar3 + 0xb4 + local_20 * 4);
      }
      _local_c = CONCAT13(*(undefined1 *)
                           (param_4 + 7 +
                           ((uint)(((float)uVar4 / (float)param_2) * _DAT_00808de4 + _DAT_008029cc)
                            >> 0xe & 0xff) * 4),
                          (uint3)CONCAT11((char)((uVar1 >> 0x10 & 0xff) * 0xb6 + 0xff >> 8),
                                          (char)((uVar1 >> 8 & 0xff) * 0xb6 + 0xff >> 8)) << 8 |
                          (uint3)((uVar1 & 0xff) * 0xb6 + 0xff >> 8) & 0xff);
      iVar8 = param_1;
      puVar10 = local_18;
      if (param_1 != 0) {
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = _local_c;
          puVar10 = puVar10 + 1;
        }
      }
      local_14 = fVar2 + local_14;
      local_18 = local_18 + -param_1;
    }
    local_1c = local_1c + 1;
    bVar11 = local_24 < 5;
    local_24 = local_24 + 1;
  } while (bVar11);
  puVar10 = (undefined4 *)(param_3 + param_2 * param_1 * 4);
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (param_1 != 0) {
      puVar6 = puVar10;
      iVar3 = param_1;
      do {
        *puVar6 = *(undefined4 *)(((int)puVar9 - (int)puVar10) + (int)puVar6);
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    puVar9 = puVar9 + -param_1;
    puVar10 = puVar10 + param_1;
  }
  return;
}

