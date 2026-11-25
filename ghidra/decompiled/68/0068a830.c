
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
DayNight_FillColorRamp_DAT_00c7f3b8(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,int param_6,
            int *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = param_2;
  if ((DAT_00c89db0 & 1) == 0) {
    DAT_00c89db0 = DAT_00c89db0 | 1;
    puVar8 = &DAT_00c7f3b8;
    for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    Crt_AtexitMapOnexitResult(RetOnly_358);
  }
  if (param_1 == 1) {
    iVar3 = WorldFrame_FillDayNight_Ptr();
    local_8 = CONCAT13((char)((uint)(*(float *)(iVar3 + 0x114) * _DAT_007ffe58 + _DAT_008029cc) >>
                             0xe),
                       CONCAT12((char)((uint)(*(float *)(iVar3 + 0x11c) * _DAT_007ffe58 +
                                             _DAT_008029cc) >> 0xe),(undefined2)local_8));
    uVar1 = *(uint *)(iVar3 + 0xe0 + param_6 * 8);
    uVar2 = *(uint *)(iVar3 + 0xe4 + param_6 * 8);
    uVar4 = (uint)*(byte *)((int)&local_8 + param_6 + 2);
    local_20 = (int)((*(byte *)((int)&local_c + param_6 + 2) - uVar4) * 0x100) >> 6;
    uVar9 = uVar1 >> 8 & 0xff;
    local_8 = uVar9 << 8;
    uVar5 = uVar1 >> 0x10 & 0xff;
    local_24 = (int)(((uVar2 >> 0x10 & 0xff) - uVar5) * 0x100) >> 6;
    local_2c = (int)(((uVar2 >> 8 & 0xff) - uVar9) * 0x100) >> 6;
    local_1c = (uVar1 & 0xff) << 8;
    iVar7 = uVar4 << 8;
    iVar3 = uVar5 << 8;
    local_28 = (int)(((uVar2 & 0xff) - (uVar1 & 0xff)) * 0x100) >> 6;
    local_10 = &DAT_00c7f3b8;
    local_14 = 0;
    if (param_3 != 0) {
      do {
        local_c = ((uint)CONCAT11((char)((uint)iVar7 >> 8),(char)((uint)iVar3 >> 8)) << 8 |
                  local_8 >> 8 & 0xff) << 8 | local_1c >> 8 & 0xff;
        if ((local_14 == param_3 - 1) && (param_6 == 0)) {
          ColorSelect_SetColorRGB_ScaleBytes(&local_50);
          local_40 = local_4c;
          local_3c = local_48;
          local_44 = local_50;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0.0;
          Vec3_FlatnessAndAxisAzimuth();
          local_30 = local_30 * _DAT_008102ec;
          ColorSelect_HsvToRgb();
          ColorSelect_PackRgbToBgra(&local_44);
        }
        iVar6 = local_18;
        puVar10 = local_10;
        if (local_18 != 0) {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = local_c;
            puVar10 = puVar10 + 1;
          }
        }
        iVar7 = iVar7 + local_20;
        local_1c = local_1c + local_28;
        iVar3 = iVar3 + local_24;
        local_8 = local_8 + local_2c;
        local_10 = local_10 + local_18;
        local_14 = local_14 + 1;
      } while (local_14 < param_3);
    }
    *param_7 = local_18 * 4;
    *param_8 = &DAT_00c7f3b8;
  }
  return;
}

