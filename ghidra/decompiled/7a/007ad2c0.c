
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall NdcCornerLerp_TwoVec3OrError57(float *param_1,undefined4 *param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((((param_1 != (float *)0x0) && (param_2 != (undefined4 *)0x0)) && (DAT_007ffd74 <= param_3))
     && (((param_3 < _DAT_007ff9d8 != (param_3 == _DAT_007ff9d8) && (DAT_007ffd74 <= param_4)) &&
         (param_4 < _DAT_007ff9d8 != (param_4 == _DAT_007ff9d8))))) {
    local_44 = 8;
    do {
      SegmentCount_Splat3(0);
      local_44 = local_44 + -1;
    } while (local_44 != 0);
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    thunk_CGxDevice_CopyMatrixF50();
    Mat4_StoreEightNdcCorners(&local_a4);
    local_34 = 0.0;
    local_30 = 0.0;
    local_2c = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    C3Vector_StoreXYZ(local_98 - local_a4,local_94 - local_a0,local_90 - local_9c);
    C3Vector_StoreXYZ(local_1c * param_4,local_18 * param_4,local_14 * param_4);
    C3Vector_StoreXYZ(local_28 + local_a4,local_24 + local_a0,local_20 + local_9c);
    local_34 = local_10;
    local_30 = local_c;
    local_2c = local_8;
    C3Vector_StoreXYZ(local_8c - local_80,local_88 - local_7c,local_84 - local_78);
    C3Vector_StoreXYZ(local_10 * param_4,local_c * param_4,local_8 * param_4);
    C3Vector_StoreXYZ(local_80 + local_28,local_7c + local_24,local_78 + local_20);
    local_40 = local_1c;
    local_3c = local_18;
    local_38 = local_14;
    C3Vector_StoreXYZ(local_1c - local_34,local_18 - local_30,local_14 - local_2c);
    C3Vector_StoreXYZ(local_10 * param_3,local_c * param_3,local_8 * param_3);
    C3Vector_StoreXYZ(local_28 + local_34,local_24 + local_30,local_20 + local_2c);
    *param_1 = local_1c;
    param_1[1] = local_18;
    param_1[2] = local_14;
    C3Vector_StoreXYZ(local_68 - local_74,local_64 - local_70,local_60 - local_6c);
    C3Vector_StoreXYZ(local_10 * param_4,local_c * param_4,local_8 * param_4);
    C3Vector_StoreXYZ(local_74 + local_28,local_70 + local_24,local_6c + local_20);
    local_34 = local_1c;
    local_30 = local_18;
    local_2c = local_14;
    C3Vector_StoreXYZ(local_5c - local_50,local_58 - local_4c,local_54 - local_48);
    C3Vector_StoreXYZ(local_10 * param_4,local_c * param_4,local_8 * param_4);
    puVar1 = (undefined4 *)Vec3_StoreSum(&local_28);
    local_40 = (float)*puVar1;
    local_3c = (float)puVar1[1];
    local_38 = (float)puVar1[2];
    Player_ClickUnit_SubVec3(&local_34);
    uVar2 = C3Vector_ScaleByFloat(param_3);
    puVar1 = (undefined4 *)Vec3_StoreSum(uVar2);
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    ArrayRelease_CallFnN(&local_a4,0xc,8,RetOnly_58);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

