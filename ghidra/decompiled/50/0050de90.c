
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CameraClip_TraceDistance(int *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_29c [96];
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_17c [36];
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = *param_2 - (float)param_1[0xe];
  if (local_18 < _DAT_00801360) {
    *param_2 = 0.0;
    return 1;
  }
  iVar7 = 8;
  do {
    SegmentCount_Splat3(0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  (**(code **)(*param_1 + 0xc))(local_17c);
  (**(code **)(*param_1 + 4))(&local_34);
  C3Vector_StoreXYZ(local_34 * local_18,local_30 * local_18,local_2c * local_18);
  local_158 = 0x3f800000;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0x3f800000;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0x3f800000;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0x3f800000;
  local_b8 = 0x3f800000;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0x3f800000;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0x3f800000;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x3f800000;
  C3Vector_StoreXYZ(local_34 + *param_3,local_30 + param_3[1],local_2c + param_3[2]);
  Mat44_LookAtFromEyeTargetUp(local_17c,&local_158);
  iVar7 = param_1[0xf];
  iVar5 = param_1[0xe];
  uVar6 = param_1[0x11];
  local_28 = uVar6;
  local_14 = iVar5;
  fVar8 = (float10)(**(code **)*param_1)(uVar6,iVar5,iVar7);
  Mat44_StorePerspectiveOrError57((float)fVar8,uVar6,iVar5,iVar7);
  Mat4_StoreEightNdcCorners(&local_118);
  C3Vector_StoreXYZ(local_24 + local_118,local_20 + local_114,local_1c + local_110);
  local_e0 = local_8;
  local_e8 = local_10;
  local_e4 = local_c;
  C3Vector_StoreXYZ(local_10c + local_24,local_108 + local_20,local_104 + local_1c);
  local_d4 = local_8;
  local_dc = local_10;
  local_d8 = local_c;
  C3Vector_StoreXYZ(local_100 + local_24,local_fc + local_20,local_f8 + local_1c);
  local_c8 = local_8;
  local_d0 = local_10;
  local_cc = local_c;
  C3Vector_StoreXYZ(local_f4 + local_24,local_f0 + local_20,local_ec + local_1c);
  local_c4 = local_10;
  local_bc = local_8;
  local_c0 = local_c;
  Collide_BuildVolumePlanes(&local_118);
  if ((DAT_00be0ccc & 1) == 0) {
    DAT_00be0ccc = DAT_00be0ccc | 1;
    CameraClip_Trace_ZeroVec4();
    CameraClip_ZeroSharedVec4();
    _DAT_00be0f60 = 0x100;
    _DAT_00be0f70 = 0x100;
    Crt_AtexitMapOnexitResult(NTempest_CFacet_FreeGlobal);
  }
  iVar7 = 0;
  CFacet_SetSlotCount(0);
  QwordPairBuf_ReallocTagK(0);
  thunk_Collide_QueryCellRange(param_4,0);
  local_78 = 0x3f800000;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  if ((DAT_00be0f58 != 0) && (cVar2 = Collide_InvertBoxBasis(0), cVar2 != '\0')) {
    param_3 = (float *)0x0;
    local_14 = 0;
    if (DAT_00be0f58 != 0) {
      param_4 = DAT_00be0f58;
      do {
        iVar5 = iVar7 + DAT_00be0f5c;
        C3Vector_StoreXYZ(*(float *)(iVar5 + 0x10) - local_23c,*(float *)(iVar5 + 0x14) - local_238,
                     *(float *)(iVar5 + 0x18) - local_234);
        pfVar3 = (float *)TransformOfAPoint(&local_78);
        *(float *)(iVar5 + 0x10) = *pfVar3;
        *(float *)(iVar5 + 0x14) = pfVar3[1];
        *(float *)(iVar5 + 0x18) = pfVar3[2];
        C3Vector_StoreXYZ(*(float *)(iVar5 + 0x1c) - local_23c,*(float *)(iVar5 + 0x20) - local_238,
                     *(float *)(iVar5 + 0x24) - local_234);
        puVar4 = (undefined4 *)TransformOfAPoint(&local_78);
        *(undefined4 *)(iVar5 + 0x1c) = *puVar4;
        *(undefined4 *)(iVar5 + 0x20) = puVar4[1];
        *(undefined4 *)(iVar5 + 0x24) = puVar4[2];
        C3Vector_StoreXYZ(*(float *)(iVar5 + 0x28) - local_23c,*(float *)(iVar5 + 0x2c) - local_238,
                     *(float *)(iVar5 + 0x30) - local_234);
        pfVar3 = (float *)TransformOfAPoint(&local_78);
        *(float *)(iVar5 + 0x28) = *pfVar3;
        *(float *)(iVar5 + 0x2c) = pfVar3[1];
        *(float *)(iVar5 + 0x30) = pfVar3[2];
        iVar5 = Collide_ClipUnitCube(&local_38,&local_28);
        if (iVar5 != 0) {
          uVar6 = 0;
          local_14 = 1;
          if (local_28 != 0) {
            do {
              iVar5 = *(int *)(local_38 + uVar6 * 4);
              if ((float)param_3 < *(float *)(iVar5 + 8)) {
                param_3 = *(float **)(iVar5 + 8);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < local_28);
          }
        }
        iVar7 = iVar7 + 0x34;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      if (local_14 != 0) {
        fVar1 = *param_2 - (float)param_3 * local_18;
        *param_2 = fVar1;
        if (fVar1 < DAT_007ffd74) {
          *param_2 = 0.0;
        }
        CameraClip_UnlinkCollideNode();
        ArrayRelease_CallFnN(&local_23c,0xc,8,RetOnly_58);
        ArrayRelease_CallFnN(local_29c,0x10,6,RetOnly_113);
        return 1;
      }
    }
  }
  CameraClip_UnlinkCollideNode();
  ArrayRelease_CallFnN(&local_23c,0xc,8,RetOnly_58);
  ArrayRelease_CallFnN(local_29c,0x10,6,RetOnly_113);
  return 0;
}

