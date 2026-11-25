
float * __fastcall IndexedMesh_AabbFromVertBase(float *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = param_1;
  if (*(uint *)(param_2 + 0x1c) != 0) {
    pfVar3 = (float *)(*(int *)(param_3 + 0xc) + **(int **)(param_2 + 0xc) * 0xc);
    local_48[0] = *pfVar3;
    local_48[2] = pfVar3[2];
    local_48[3] = *pfVar3;
    uVar2 = 1;
    local_48[1] = pfVar3[1];
    local_38 = pfVar3[1];
    local_34 = pfVar3[2];
    if (1 < *(uint *)(param_2 + 0x1c)) {
      do {
        iVar1 = *(int *)(*(int *)(param_2 + 0xc) + uVar2 * 4);
        pfVar3 = (float *)(*(int *)(param_3 + 0xc) + iVar1 * 0xc);
        local_8 = local_48[2];
        if (*(float *)(*(int *)(param_3 + 0xc) + 8 + iVar1 * 0xc) <= local_48[2]) {
          local_8 = pfVar3[2];
        }
        local_c = local_48[1];
        if (pfVar3[1] <= local_48[1]) {
          local_c = pfVar3[1];
        }
        if (*pfVar3 <= local_48[0]) {
          local_10 = *pfVar3;
        }
        else {
          local_10 = local_48[0];
        }
        C3Vector_StoreXYZ(local_10,local_c,local_8);
        local_48[2] = local_1c;
        local_48[0] = local_24;
        local_48[1] = local_20;
        local_c = local_34;
        if (local_34 <= pfVar3[2]) {
          local_c = pfVar3[2];
        }
        local_8 = local_38;
        if (local_38 <= pfVar3[1]) {
          local_8 = pfVar3[1];
        }
        if (local_48[3] <= *pfVar3) {
          local_14 = *pfVar3;
        }
        else {
          local_14 = local_48[3];
        }
        C3Vector_StoreXYZ(local_14,local_8,local_c);
        local_48[3] = local_30;
        uVar2 = uVar2 + 1;
        local_38 = local_2c;
        local_34 = local_28;
      } while (uVar2 < *(uint *)(param_2 + 0x1c));
    }
    pfVar3 = local_48;
    pfVar4 = local_18;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return local_18;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  SegmentCount_Splat3(0);
  return param_1;
}

