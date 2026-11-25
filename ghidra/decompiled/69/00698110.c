
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMap_SnapCallerXYFromAabb(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined1 local_6c [12];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float local_40;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [4];
  float local_c;
  float local_8;
  
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 1.0;
  Mat4_ApplyAxisAngleProduct(param_3,&local_60,1);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    pfVar2 = (float *)M2Model_CopyBoundBox(local_6c);
    pfVar4 = local_1c;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  else {
    CopySixDwordsFrom1a0If1d4(local_1c);
  }
  C3Vector_StoreXYZ(local_1c[0] + local_1c[3],local_1c[1] + local_c,local_1c[2] + local_8);
  C3Vector_StoreXYZ(local_60 * _DAT_007ffa24,local_5c * _DAT_007ffa24,local_58 * _DAT_007ffa24);
  local_1c[3] = local_1c[3] - local_28;
  local_c = local_c - local_24;
  local_8 = local_8 - local_20;
  local_1c[0] = local_1c[0] - local_28;
  local_1c[1] = local_1c[1] - local_24;
  local_1c[2] = local_1c[2] - local_20;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  Aabb6_DupPoint30ThenAccum20(local_54);
  C3Vector_StoreXYZ(local_48 + *param_2,local_44 + param_2[1],local_40 + param_2[2]);
  fVar1 = (local_30 + _DAT_00810678) * _DAT_00810674 - _DAT_0086a6e4;
  *param_2 = *param_2 -
             (local_34 -
             (float)(int)ROUND((local_34 + _DAT_00810678) * _DAT_00810674 - _DAT_0086a6e4) *
             _DAT_00810678);
  param_2[1] = param_2[1] - (local_30 - (float)(int)ROUND(fVar1) * _DAT_00810678);
  return;
}

