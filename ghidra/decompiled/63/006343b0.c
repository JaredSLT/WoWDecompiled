
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_C_SweepTransportPassenger(int param_1,float param_2,float *param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 local_c8 [136];
  undefined4 local_40 [6];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  TransformOfAPoint(param_4);
  Vec3_IsFiniteChain(&local_10);
  _DAT_00c4e5a8 = local_8;
  DAT_00c4e5a0 = local_10 - *(float *)(param_1 + 0xb0);
  DAT_00c4e5a4 = local_c - *(float *)(param_1 + 0xb0);
  _DAT_00c4e5ac = local_10 + *(float *)(param_1 + 0xb0);
  _DAT_00c4e5b0 = local_c + *(float *)(param_1 + 0xb0);
  _DAT_00c4e5b4 = local_8 + *(float *)(param_1 + 0xb4);
  C3Vector_StoreXYZ(param_2 * *param_3,param_2 * param_3[1],param_2 * param_3[2]);
  puVar4 = &DAT_00c4e5a0;
  puVar7 = local_40;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  Movement_AddVec3InPlace(local_28);
  Movement_AddVec3InPlace(local_28);
  puVar4 = (undefined4 *)Movement_IntersectAabb6(local_40);
  puVar7 = &DAT_00c4e5a0;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  RetOnly_304();
  uVar6 = 0x111;
  cVar3 = Unit_C_AllowsWidePitch();
  if (cVar3 == '\0') {
    uVar6 = 0x2111;
  }
  if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x15c) + 8) + 8) >> 4 & 1) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(param_1 + 0x15c) + 0xe68) + 8) >> 4 & 1) != 0)) {
    uVar6 = uVar6 | 0x8000;
  }
  cVar3 = CollideQuery_ResetOrCopyBit4000Hits(uVar6,0);
  if (cVar3 == '\0') {
    C3Vector_StoreXYZ(param_2 * *param_3,param_2 * param_3[1],param_2 * param_3[2]);
    C3Vector_StoreXYZ(local_1c + local_10,local_18 + local_c,local_14 + local_8);
    return;
  }
  iVar5 = 7;
  do {
    Movement_StoreUnitZVec4();
    pfVar2 = param_3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  Movement_EarliestContactKdop(&DAT_00c4e52c,param_3,param_2,&param_4,local_c8,&param_3,&param_2,&local_10);
  if ((param_4 != DAT_00c4e530) &&
     ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))) {
    fVar1 = pfVar2[1];
    local_14 = param_2 * pfVar2[2];
    *(float *)(param_1 + 0x10) = param_2 * *pfVar2 + *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x14) = param_2 * fVar1 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = local_14 + *(float *)(param_1 + 0x18);
    iVar5 = MoveBasis_Reset40IfMaskClear();
    if (iVar5 != 0) {
      Object_RelinkNodeAt118();
      Unit_C_PlayAnim28IfAliveFlag4000();
    }
    Movement_SendHeartbeat0xee(0,0);
  }
  return;
}

