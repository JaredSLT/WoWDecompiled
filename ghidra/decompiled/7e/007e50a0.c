
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall CamRay_PickTerrainOrGuidFloat(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined1 local_4c [12];
  undefined1 local_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  iVar3 = WorldFrame_FillDayNight_Ptr();
  local_1c = *(float *)(param_1 + 0xc) - *(float *)(iVar3 + 0x18);
  local_18 = *(float *)(param_1 + 0x10) - *(float *)(iVar3 + 0x1c);
  local_14 = *(float *)(param_1 + 0x14) - *(float *)(iVar3 + 0x20);
  local_8 = _DAT_007ff9d8 / SQRT(local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
  local_1c = local_1c * local_8;
  local_18 = local_18 * local_8;
  local_14 = local_14 * local_8;
  C3Vector_StoreXYZ(local_1c * _DAT_007ffa24,local_18 * _DAT_007ffa24,local_14 * _DAT_007ffa24);
  C3Vector_StoreXYZ(local_28 + *(float *)(iVar3 + 0x18),local_24 + *(float *)(iVar3 + 0x1c),
               local_20 + *(float *)(iVar3 + 0x20));
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  fVar1 = *(float *)(iVar3 + 0x34);
  C3Vector_StoreXYZ(fVar1 * local_1c,local_18 * fVar1,local_14 * fVar1);
  C3Vector_StoreXYZ(local_28 + *(float *)(iVar3 + 0x18),local_24 + *(float *)(iVar3 + 0x1c),
               local_20 + *(float *)(iVar3 + 0x20));
  local_c = 0x3f800000;
  cVar2 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_34,&local_c,0x200112);
  if (cVar2 != '\0') {
    return (float10)DAT_007ffd74;
  }
  local_10 = 0;
  lVar4 = WorldFrame_RayPickGuid(local_4c,local_40,0x7c,&local_10,0);
  local_8 = (float)(uint)(lVar4 == 0);
  return (float10)(int)local_8;
}

