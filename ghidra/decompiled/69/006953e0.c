
int __fastcall CMapObjDef_SpawnPosLoadGroup(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_70 [64];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  uVar1 = DAT_00c9a320;
  iVar2 = DAT_00c9a320 - 1;
  local_8 = param_2;
  if (DAT_00ca7dbc != 0xffffffff) {
    uVar5 = *(uint *)(DAT_00ca7db4 + (DAT_00ca7dbc & DAT_00c9a320) * 0xc + 8);
    DAT_00c9a320 = iVar2;
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((iVar2 = DAT_00c9a320, (uVar5 & 1) == 0 && (uVar5 != 0)) &&
           (*(uint *)(uVar5 + 0x7c) != uVar1))) {
      iVar2 = TSExplicitList_CMapObjDef_ResolveLink(uVar5);
      uVar5 = *(uint *)(iVar2 + 4);
    }
  }
  DAT_00c9a320 = iVar2;
  iVar2 = Alloc_IdentityFloats8_StorePlus4();
  CMapObjDef_HashInsertPastDepth13(iVar2,uVar1);
  *(uint *)(iVar2 + 0x7c) = uVar1;
  *(undefined1 *)(iVar2 + 0x90) = DAT_00c89f04;
  local_c = CMapObj_GetOrLoadPathHashRef1c8();
  *(int *)(iVar2 + 0x118) = local_c;
  if ((param_4 != 0) && (*(char *)(local_c + 0x1d4) == '\0')) {
    CMapObj_WaitLoad();
  }
  *(undefined2 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x114) = 0;
  *(undefined4 *)(iVar2 + 0x124) = 0;
  *(undefined4 *)(iVar2 + 0x128) = 0;
  *(undefined4 *)(iVar2 + 0x24) = *local_8;
  *(undefined4 *)(iVar2 + 0x28) = local_8[1];
  *(undefined4 *)(iVar2 + 0x2c) = local_8[2];
  *(undefined4 *)(iVar2 + 0x158) = 0;
  *(undefined4 *)(iVar2 + 0x15c) = 0;
  *(undefined4 *)(iVar2 + 0xd0) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0xbc) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0xa8) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x94) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  *(undefined4 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  Mat44_AddTransformedOffset(local_8);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(param_3,&local_18,1);
  puVar3 = (undefined4 *)Mat44_StoreScaledRigidInverse(local_70,0x3f800000);
  puVar4 = (undefined4 *)(iVar2 + 0xd4);
  param_4 = 8;
  do {
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4 = puVar4 + 2;
    puVar3 = puVar3 + 2;
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  if (*(char *)(local_c + 0x1d4) != '\0') {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    MapObj_StoreSphereFrom1a0If1d4(iVar2 + 0x5c);
    Vec3_TransformMat4Copy((undefined4 *)(iVar2 + 0x94));
    CopySixDwordsFrom1a0If1d4(&local_30);
    Aabb6_DupPoint30ThenAccum20(iVar2 + 0x44);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    return iVar2;
  }
  puVar4 = (undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(iVar2 + 0x5c) = *puVar4;
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x50) = *puVar4;
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x44) = *puVar4;
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar2 + 0x140) = 0;
  return iVar2;
}

