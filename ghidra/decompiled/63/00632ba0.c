
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

undefined4
Movement_EarliestContactKdop(undefined *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,
            float *param_5,uint *param_6,float *param_7,undefined4 *param_8)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
  float local_19c [36];
  undefined1 local_10c [80];
  undefined1 local_bc [8];
  undefined4 local_b4 [25];
  undefined1 local_50 [36];
  undefined4 local_2c;
  float local_28;
  float local_24;
  float *local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  undefined4 *local_c;
  undefined1 *local_8;
  
  pfVar5 = param_5;
  bVar4 = ABS((float)param_3) < _DAT_008026bc;
  *param_6 = 0;
  local_c = param_3;
  if (bVar4) {
    *param_7 = 0.0;
    *param_4 = *(undefined4 *)(param_1 + 4);
    return 1;
  }
  iVar10 = 9;
  do {
    uVar12 = 0;
    uVar7 = C3Vector_StoreXYZ(0,0,0x3f800000);
    CGxDevice_Copy3AndStore(uVar7,uVar12);
    puVar6 = param_8;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  puVar8 = local_b4;
  iVar10 = 9;
  do {
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    *puVar8 = 0;
    puVar8 = puVar8 + 3;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_8 = *(undefined1 **)(local_10 + 0xb4);
  puVar8 = param_8;
  if (param_8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(local_10 + 0x10);
  }
  local_2c = *puVar8;
  local_28 = (float)puVar8[1];
  local_24 = (float)puVar8[2];
  uVar1 = *(uint *)(local_10 + 0x40);
  if (((uVar1 & 0x200000) == 0) || (param_1 != &DAT_00c4e564)) {
    if (((uVar1 & 0x2000) != 0) && ((uVar1 & 0x40000000) != 0)) {
      param_8 = (undefined4 *)0x3f800000;
      iVar10 = Movement_DownProbeFourClips(param_1,&param_8,puVar6);
      if (iVar10 == 0) {
        return 0;
      }
      local_8 = (undefined1 *)((float)param_8 + (float)local_8);
      local_24 = local_24 - (float)param_8;
    }
  }
  else {
    local_8 = (undefined1 *)((float)local_8 * _DAT_008012cc);
  }
  puVar8 = _DAT_007ff9d0;
  if ((float)_DAT_007ff9d0 < (float)param_3) {
    puVar8 = param_3;
  }
  local_1c = (float)puVar8 * *param_2;
  local_18 = (float)puVar8 * param_2[1];
  local_14 = (float)puVar8 * param_2[2];
  Movement_FillBoxCornersAndIndices(&local_2c,local_8,local_19c,local_bc,local_50);
  if ((puVar6 == (undefined4 *)0x0) &&
     (iVar10 = Movement_TraceOffsetAabbOrReturn1(local_1c,local_18,local_14), iVar10 == 0)) {
    *param_7 = 0.0;
    return 0;
  }
  *param_4 = *(undefined4 *)(param_1 + 4);
  Collide_RecordNearerOfFourClips(param_1,param_2,param_3,&local_1c,local_19c,local_bc,local_50,param_4,param_5,param_6
               ,&local_c);
  iVar10 = 5;
  do {
    uVar12 = 0;
    uVar7 = C3Vector_StoreXYZ(0,0,0x3f800000);
    CGxDevice_Copy3AndStore(uVar7,uVar12);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  pfVar11 = local_19c;
  param_5 = (float *)0x0;
  local_20 = pfVar11;
  local_8 = local_50;
  do {
    fVar2 = local_1c * *pfVar11 + local_18 * pfVar11[1] + local_14 * pfVar11[2];
    if ((fVar2 < DAT_007ffd74 == (fVar2 == DAT_007ffd74)) &&
       (local_20 = pfVar11, iVar10 = Collide_WriteFourIndexedPlanes(pfVar11,&local_1c,local_10c), iVar10 != 0)) {
      param_8 = param_3;
      iVar10 = Collide_ClosestFacingClipT(local_10c,4,local_19c,param_5,&param_8,param_4,
                            **(undefined4 **)(local_10 + 0x30),
                            (*(undefined4 **)(local_10 + 0x30))[1]);
      if (iVar10 != 0) {
        if ((float)local_c - _DAT_0080dfec <= (float)param_8) {
          if ((float)param_8 < (float)local_c + _DAT_0080dfec) {
            pfVar9 = pfVar5 + *param_6 * 4;
            *pfVar9 = *pfVar11;
            pfVar9[1] = pfVar11[1];
            pfVar9[2] = pfVar11[2];
            pfVar9[3] = pfVar11[3];
            *param_6 = *param_6 + 1;
          }
        }
        else {
          *pfVar5 = *pfVar11;
          pfVar5[1] = pfVar11[1];
          fVar2 = pfVar11[3];
          pfVar5[2] = pfVar11[2];
          pfVar5[3] = fVar2;
          *param_6 = 1;
        }
        if ((float)param_8 < (float)local_c) {
          local_c = param_8;
          if (1 < *param_6) {
            pfVar11 = pfVar5 + *param_6 * 4 + -4;
            fVar2 = *pfVar11;
            fVar3 = pfVar11[1];
            local_28 = pfVar11[2];
            local_24 = pfVar11[3];
            *pfVar11 = *pfVar5;
            pfVar11[1] = pfVar5[1];
            pfVar11[2] = pfVar5[2];
            pfVar11[3] = pfVar5[3];
            *pfVar5 = fVar2;
            pfVar5[1] = fVar3;
            pfVar5[2] = local_28;
            pfVar5[3] = local_24;
            pfVar11 = local_20;
          }
        }
      }
    }
    param_5 = (float *)((int)param_5 + 1);
    pfVar11 = pfVar11 + 4;
    local_8 = local_8 + 4;
    local_20 = pfVar11;
  } while (param_5 < 5);
  if (_DAT_0080dfec <= (float)local_c) {
    *param_7 = (float)local_c;
    return 1;
  }
  *param_7 = DAT_007ffd74;
  return 1;
}

