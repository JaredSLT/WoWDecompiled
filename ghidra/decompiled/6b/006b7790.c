
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapObj_RayClosestTMask2f0122(int param_1,float *param_2,int param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = _DAT_007ff9d8 / (param_2[2] - *(float *)(param_3 + 8));
  local_c = local_1c;
  if (param_1 == 0) {
    local_8 = 1.0;
    local_20 = 0;
    if ((((uint)DAT_00c9e358 & 1) != 0) || (local_18 = DAT_00c9e358, DAT_00c9e358 == 0.0)) {
      local_18 = 0.0;
    }
    for (; (((uint)local_18 & 1) == 0 && (local_18 != 0.0));
        local_18 = *(float *)(DAT_00c9e350 + 4 + (int)local_18)) {
      local_14 = *(int *)((int)local_18 + 4);
      if (((*(byte *)(local_14 + 0xd) & 1) == 0) && (*(int *)(local_14 + 0x118) != 0)) {
        iVar5 = local_14 + 0xd4;
        TransformOfAPoint(iVar5);
        TransformOfAPoint(iVar5);
        cVar3 = MapObj_InsideAabbIf1d4(local_2c,local_38);
        if (cVar3 != '\0') {
          local_10 = 0.0;
          cVar3 = MapObj_RaySlots168If1d4(local_14,param_2,param_3,0x2f0122,0,&local_8,0,&local_10);
          if ((((cVar3 != '\0') && (local_8 < *param_4)) &&
              (bVar1 = DAT_007ffd74 <= local_10, *param_4 = local_8, bVar1)) &&
             (fVar2 = local_8 - ((_DAT_007ff9d8 - local_1c * local_10) * local_c + local_c),
             *param_4 = fVar2, fVar2 < DAT_007ffd74)) {
            *param_4 = 0.0;
          }
        }
        uVar4 = *(uint *)(local_14 + 0x138);
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        for (; ((uVar4 & 1) == 0 && (uVar4 != 0));
            uVar4 = *(uint *)(*(int *)(local_14 + 0x130) + uVar4 + 4)) {
          iVar5 = *(int *)(uVar4 + 4);
          if (((*param_2 <= *(float *)(iVar5 + 0x50)) &&
              (((*(float *)(iVar5 + 0x44) <= *param_2 && (param_2[1] <= *(float *)(iVar5 + 0x54)))
               && (*(float *)(iVar5 + 0x48) <= param_2[1])))) &&
             ((*(float *)(param_3 + 8) <= *(float *)(iVar5 + 0x58) &&
              (*(float *)(iVar5 + 0x4c) <= param_2[2])))) {
            MapObj_RelinkIfPointInFlag80(param_3,param_4);
          }
        }
      }
    }
  }
  else {
    local_8 = *(float *)(param_1 + 0xf0);
    local_10 = 1.0;
    local_20 = param_1;
    if ((((uint)local_8 & 1) != 0) || (local_8 == 0.0)) {
      local_8 = 0.0;
    }
    for (; (((uint)local_8 & 1) == 0 && (local_8 != 0.0));
        local_8 = *(float *)(*(int *)(param_1 + 0xe8) + (int)local_8 + 4)) {
      local_14 = *(int *)((int)local_8 + 4);
      if (((*(byte *)(local_14 + 0xd) & 5) == 0) && (*(int *)(local_14 + 0x118) != 0)) {
        iVar5 = local_14 + 0xd4;
        TransformOfAPoint(iVar5);
        TransformOfAPoint(iVar5);
        cVar3 = MapObj_InsideAabbIf1d4(local_38,local_2c);
        if (cVar3 != '\0') {
          local_18 = 0.0;
          cVar3 = MapObj_RaySlots168If1d4(local_14,local_38,local_2c,0x2f0122,0,&local_10,0,&local_18);
          if ((((cVar3 != '\0') && (local_10 < *param_4)) &&
              (bVar1 = DAT_007ffd74 <= local_18, *param_4 = local_10, bVar1)) &&
             (fVar2 = local_10 - ((_DAT_007ff9d8 - local_1c * local_18) * local_c + local_c),
             *param_4 = fVar2, fVar2 < DAT_007ffd74)) {
            *param_4 = 0.0;
          }
        }
        uVar4 = *(uint *)(local_14 + 0x138);
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        for (; (param_1 = local_20, (uVar4 & 1) == 0 && (uVar4 != 0));
            uVar4 = *(uint *)(*(int *)(local_14 + 0x130) + uVar4 + 4)) {
          iVar5 = *(int *)(uVar4 + 4);
          if ((*param_2 <= *(float *)(iVar5 + 0x50)) &&
             ((((*(float *)(iVar5 + 0x44) <= *param_2 && (param_2[1] <= *(float *)(iVar5 + 0x54)))
               && (*(float *)(iVar5 + 0x48) <= param_2[1])) &&
              ((*(float *)(param_3 + 8) <= *(float *)(iVar5 + 0x58) &&
               (*(float *)(iVar5 + 0x4c) <= param_2[2])))))) {
            MapObj_RelinkIfPointInFlag80(param_3,param_4);
          }
        }
      }
    }
  }
  return;
}

