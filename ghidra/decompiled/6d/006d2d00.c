
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Light_BlendRecordsByCameraDistance(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int *piVar9;
  undefined1 local_dc [24];
  undefined1 local_c4 [20];
  undefined1 local_b0 [24];
  undefined4 local_98;
  undefined1 local_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  int local_50;
  int local_48;
  undefined1 local_44 [4];
  float local_40;
  int *local_3c;
  undefined **local_38;
  int local_2c;
  uint local_1c;
  int local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_14 = 4.48416e-44;
  local_10 = 0x20;
  local_18 = param_2;
  LightQE_Ctor(&local_14,0,0,0);
  local_38 = &PTR_FUN_00811634;
  GrowField18_CopyStride8_OrReturn0(0,1);
  local_c = 1.4013e-45;
  if (1 < (uint)DAT_00ce98dc) {
    do {
      fVar7 = local_c;
      piVar9 = (int *)(DAT_00ce98e0 + (int)local_c * 4);
      pfVar4 = (float *)CopyVec3_This_Plus8(local_44);
      local_8 = SQRT((DAT_00ce9b78 - *pfVar4) * (DAT_00ce9b78 - *pfVar4) +
                     (DAT_00ce9b7c - pfVar4[1]) * (DAT_00ce9b7c - pfVar4[1]) +
                     (DAT_00ce9b80 - pfVar4[2]) * (DAT_00ce9b80 - pfVar4[2]));
      if (local_8 < *(float *)(*piVar9 + 0x18)) {
        local_14 = local_8;
        GrowField18_CopyStride8_OrReturn0(0,1);
        uVar3 = local_1c - 1;
        while (1 < uVar3) {
          uVar8 = uVar3 >> 1;
          puVar1 = (undefined4 *)(local_2c + uVar8 * 8);
          if (local_8 < *(float *)(local_2c + uVar8 * 8)) break;
          *(undefined4 *)(local_2c + uVar3 * 8) = *puVar1;
          *(undefined4 *)(local_2c + 4 + uVar3 * 8) = puVar1[1];
          uVar3 = uVar8;
        }
        *(float *)(local_2c + uVar3 * 8) = local_14;
        *(int **)(local_2c + 4 + uVar3 * 8) = piVar9;
        fVar7 = local_c;
      }
      local_c = (float)((int)fVar7 + 1);
    } while ((uint)local_c < (uint)DAT_00ce98dc);
  }
  if (1 < local_1c) {
    local_54 = (uint)(local_18 != 0);
    do {
      local_40 = *(float *)(local_2c + 8);
      piVar9 = *(int **)(local_2c + 0xc);
      local_14 = *(float *)(local_2c + -8 + local_1c * 8);
      local_10 = *(undefined4 *)(local_2c + -4 + local_1c * 8);
      local_3c = piVar9;
      Vec8_DecCount1cOrZero();
      if (1 < local_1c) {
        local_8 = (float)(local_1c - 1);
        fVar7 = 1.4013e-45;
        if ((float)((uint)local_8 >> 1) != 0.0) {
          do {
            fVar6 = (float)((int)fVar7 * 2);
            if (((uint)fVar6 < (uint)local_8) &&
               (*(float *)(local_2c + (int)fVar7 * 0x10) <=
                *(float *)(local_2c + 8 + (int)fVar7 * 0x10))) {
              fVar6 = (float)((int)fVar6 + 1);
            }
            pfVar4 = (float *)(local_2c + (int)fVar6 * 8);
            piVar9 = local_3c;
            if (*pfVar4 <= local_14) break;
            *(float *)(local_2c + (int)fVar7 * 8) = *pfVar4;
            *(float *)(local_2c + 4 + (int)fVar7 * 8) = pfVar4[1];
            fVar7 = fVar6;
          } while ((uint)fVar6 <= (uint)local_8 >> 1);
        }
        *(float *)(local_2c + (int)fVar7 * 8) = local_14;
        *(undefined4 *)(local_2c + 4 + (int)fVar7 * 8) = local_10;
      }
      CharacterComponent_CallFnN(local_dc,4,6,StoreZeroIntoParam);
      CharacterComponent_CallFnN(local_c4,4,5,StoreZeroIntoParam);
      CharacterComponent_CallFnN(local_b0,4,4,StoreZeroIntoParam);
      local_98 = 0;
      CharacterComponent_CallFnN(local_6c,8,2,ZeroParam_Field0_And_Field1);
      local_8 = DAT_00ce9b64 * _DAT_00811630;
      local_5c = 0;
      local_58 = 0;
      local_50 = (int)ROUND(local_8 - _DAT_0086f2c8);
      uVar5 = Return_DAT_00ce9d7c_Via_Plus0x1c();
      Fill_Record_From_ce9da4_And_ce9d90(uVar5);
      if (DAT_007ffd74 < DAT_00ce9bcc) {
        ReturnZeroedObject_ClearField35();
        local_8 = DAT_00ce9b64 * _DAT_00811630;
        local_48 = (int)ROUND(local_8 - _DAT_0086f2c8);
        uVar5 = Return_DAT_00ce9d7c_Via_Plus0x1c();
        Fill_Record_From_ce9da4_And_ce9d90(uVar5);
        LerpRecord_BlendRgb_Fields_ByParam3(DAT_00ce9bcc);
        RetOnly_407();
      }
      iVar2 = *piVar9;
      local_c = 1.0;
      if (*(float *)(iVar2 + 0x14) < local_40) {
        local_c = _DAT_007ff9d8 -
                  (local_40 - *(float *)(iVar2 + 0x14)) /
                  (*(float *)(iVar2 + 0x18) - *(float *)(iVar2 + 0x14));
      }
      LerpPackedColorBlock_StoreT_Field8c(local_c);
      RetOnly_407();
    } while (1 < local_1c);
  }
  local_38 = &PTR_FUN_00811634;
  CMemBlock_DtorFreeThenBaseVtable();
  return;
}

