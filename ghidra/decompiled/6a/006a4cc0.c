
int CMapObj_RayHitStoreIfNot48(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  float *pfVar2;
  float fVar3;
  uint3 uVar5;
  int iVar4;
  undefined8 uVar6;
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 1.0;
  uVar6 = Collide_RecordIfEnabled(param_1,0);
  pfVar2 = param_2;
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint3)((ulonglong)uVar6 >> 8);
  if ((int)uVar6 == iVar4) {
    return (uint)uVar5 << 8;
  }
  if ((*(byte *)((int)uVar6 + 0x10) & 0x48) != 0) {
    return (uint)uVar5 << 8;
  }
  DAT_00c5a474 = iVar4;
  DAT_00c63190 = iVar4;
  DAT_00c63258 = iVar4;
  DAT_00c63260 = iVar4;
  DAT_00c7b378 = iVar4;
  iVar4 = Wmo_RayQueryPushBatch(&param_2,param_2,&local_8,iVar4,iVar4,8);
  fVar3 = local_8;
  if ((char)iVar4 == '\0') {
    return iVar4;
  }
  uVar1 = *DAT_00c62560;
  C3Vector_StoreXYZ(pfVar2[3] - *pfVar2,pfVar2[4] - pfVar2[1],pfVar2[5] - pfVar2[2]);
  C3Vector_StoreXYZ(local_14 * fVar3 + *pfVar2,local_10 * fVar3 + pfVar2[1],local_c * fVar3 + pfVar2[2]);
  iVar4 = WmoTri_BlendVertexColorBary(local_20,uVar1,param_3,param_4);
  return iVar4;
}

