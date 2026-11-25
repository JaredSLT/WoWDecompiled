
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Movement_C_QueryNinePlaneHit(int param_1,float param_2,float param_3)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_a4 [36];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = param_1;
  uVar2 = Unit_C_BuildMoveMask();
  DAT_00c4e5a0 = -param_3;
  _DAT_00c4e5ac = param_3;
  _DAT_00c4e5b0 = param_3;
  _DAT_00c4e5a8 = 0.0;
  _DAT_00c4e5b4 = param_2;
  DAT_00c4e5a4 = DAT_00c4e5a0;
  pfVar3 = (float *)Movement_TransformPointOrCopy(&local_10,param_1 + 0x10);
  DAT_00c4e5a0 = DAT_00c4e5a0 + *pfVar3;
  DAT_00c4e5a4 = DAT_00c4e5a4 + pfVar3[1];
  _DAT_00c4e5a8 = _DAT_00c4e5a8 + pfVar3[2];
  _DAT_00c4e5ac = _DAT_00c4e5ac + *pfVar3;
  _DAT_00c4e5b0 = _DAT_00c4e5b0 + pfVar3[1];
  _DAT_00c4e5b4 = _DAT_00c4e5b4 + pfVar3[2];
  cVar1 = CollideQuery_ResetOrCopyBit4000Hits(uVar2,0);
  if (cVar1 == '\0') {
    return 1;
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  iVar5 = 9;
  puVar4 = local_a4;
  do {
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[1] = 0;
    iVar5 = iVar5 + -1;
    puVar4[2] = 0x3f800000;
    puVar4 = puVar4 + 4;
  } while (iVar5 != 0);
  Movement_FillNineHitPlanes(local_14 + 0x10,param_2,param_3,local_a4);
  uVar2 = Movement_C_TestFacetTriangles();
  return uVar2;
}

