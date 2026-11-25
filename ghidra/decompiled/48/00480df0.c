
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint WorldFrame_PickRayOrTerrain(float *param_1,float *param_2,uint param_3,longlong *param_4)

{
  float *pfVar1;
  float *pfVar2;
  longlong *plVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  longlong lVar7;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  
  pfVar2 = param_2;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 1.0;
  uVar5 = 0x1000114;
  if ((param_3 & 2) != 0) {
    uVar5 = 0x10f0114;
  }
  cVar4 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_24,&local_8,uVar5);
  if (cVar4 != '\0') {
    local_8 = SQRT((*param_1 - *pfVar2) * (*param_1 - *pfVar2) +
                   (param_1[1] - pfVar2[1]) * (param_1[1] - pfVar2[1]) +
                   (param_1[2] - pfVar2[2]) * (param_1[2] - pfVar2[2])) * local_8;
  }
  param_2 = (float *)0x0;
  if ((param_3 & 0x7c) != 0) {
    lVar7 = WorldFrame_RayPickGuid(param_1,pfVar2,param_3,&param_2,1);
    plVar3 = param_4;
    if (lVar7 != 0) {
      if ((cVar4 == '\0') || ((float)param_2 <= local_8)) {
        *param_4 = lVar7;
        C3Vector_StoreXYZ(*pfVar2 - *param_1,pfVar2[1] - param_1[1],pfVar2[2] - param_1[2]);
        fVar6 = (float10)Code_d94108d9();
        *(float *)(plVar3 + 1) = *param_1;
        *(float *)((int)plVar3 + 0xc) = param_1[1];
        *(float *)(plVar3 + 2) = param_1[2];
        if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar6))) {
          fVar6 = (float10)(float)param_2 / SQRT(fVar6);
          C3Vector_StoreXYZ((float)((float10)local_18 * fVar6),(float)((float10)local_14 * fVar6),
                       (float)((float10)local_10 * fVar6));
          Movement_AddVec3InPlace(local_30);
          *(float **)((int)plVar3 + 0x14) = param_2;
          return 2;
        }
        *(float **)((int)plVar3 + 0x14) = param_2;
        return 2;
      }
      goto LAB_00480ec5;
    }
  }
  if (cVar4 == '\0') {
    return 0;
  }
LAB_00480ec5:
  plVar3 = param_4;
  pfVar1 = (float *)(param_4 + 1);
  param_2 = (float *)local_8;
  C3Vector_StoreXYZ(*pfVar2 - *param_1,pfVar2[1] - param_1[1],pfVar2[2] - param_1[2]);
  fVar6 = (float10)Code_d94108d9();
  *pfVar1 = *param_1;
  *(float *)((int)plVar3 + 0xc) = param_1[1];
  *(float *)(plVar3 + 2) = param_1[2];
  if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar6))) {
    fVar6 = (float10)(float)param_2 / SQRT(fVar6);
    C3Vector_StoreXYZ((float)((float10)local_18 * fVar6),(float)((float10)local_14 * fVar6),
                 (float)((float10)local_10 * fVar6));
    Movement_AddVec3InPlace(local_30);
    *(float *)((int)param_4 + 0x14) = local_8;
    return param_3 & 1;
  }
  *(float *)((int)param_4 + 0x14) = local_8;
  return param_3 & 1;
}

