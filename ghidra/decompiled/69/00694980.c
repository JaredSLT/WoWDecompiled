
int __fastcall
CMapDoodadDef_FindOrSpawnScale1(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_c;
  undefined4 *local_8;
  
  uVar2 = DAT_00c9a320;
  iVar3 = DAT_00c9a320 - 1;
  local_8 = param_2;
  if (DAT_00ca7de4 != 0xffffffff) {
    uVar4 = *(uint *)(DAT_00ca7ddc + (DAT_00ca7de4 & DAT_00c9a320) * 0xc + 8);
    DAT_00c9a320 = iVar3;
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while (((iVar3 = DAT_00c9a320, (uVar4 & 1) == 0 && (uVar4 != 0)) &&
           ((*(uint *)(uVar4 + 0xb4) != uVar2 || (*(int *)(uVar4 + 200) != 0))))) {
      iVar3 = TSExplicitList_CMapDoodadDef_ResolveLink(uVar4);
      uVar4 = *(uint *)(iVar3 + 4);
    }
  }
  DAT_00c9a320 = iVar3;
  iVar3 = Alloc_IdentityVtable40_StorePlus4();
  if (DAT_00ca7de4 == 0xffffffff) {
    CMapDoodadDef_ResetFourBuckets();
  }
  local_c = DAT_00ca7de4 & uVar2;
  CMapDoodadDef_RehashIfDepthOver13(local_c);
  IntrusiveRelink_UnlinkThenInsert(iVar3,2,0);
  IntrusiveRelink_UnlinkThenInsert(iVar3,2,0);
  *(uint *)(iVar3 + 0xb4) = uVar2;
  *(undefined4 *)(iVar3 + 200) = 0;
  puVar1 = (undefined4 *)(iVar3 + 0x24);
  *puVar1 = *local_8;
  *(undefined4 *)(iVar3 + 0x28) = local_8[1];
  *(undefined4 *)(iVar3 + 0x2c) = local_8[2];
  *(undefined4 *)(iVar3 + 0x5c) = *puVar1;
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x44) = *puVar1;
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x50) = *puVar1;
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x108) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xf4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xe0) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xcc) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x104) = 0;
  *(undefined4 *)(iVar3 + 0x100) = 0;
  *(undefined4 *)(iVar3 + 0xfc) = 0;
  *(undefined4 *)(iVar3 + 0xf8) = 0;
  *(undefined4 *)(iVar3 + 0xf0) = 0;
  *(undefined4 *)(iVar3 + 0xec) = 0;
  *(undefined4 *)(iVar3 + 0xe8) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  *(undefined4 *)(iVar3 + 0xdc) = 0;
  *(undefined4 *)(iVar3 + 0xd8) = 0;
  *(undefined4 *)(iVar3 + 0xd4) = 0;
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  Mat44_AddTransformedOffset(local_8);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(param_3,&local_1c,1);
  *(undefined4 *)(iVar3 + 0x148) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x134) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x120) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x10c) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x144) = 0;
  *(undefined4 *)(iVar3 + 0x140) = 0;
  *(undefined4 *)(iVar3 + 0x13c) = 0;
  *(undefined4 *)(iVar3 + 0x138) = 0;
  *(undefined4 *)(iVar3 + 0x130) = 0;
  *(undefined4 *)(iVar3 + 300) = 0;
  *(undefined4 *)(iVar3 + 0x128) = 0;
  *(undefined4 *)(iVar3 + 0x124) = 0;
  *(undefined4 *)(iVar3 + 0x11c) = 0;
  *(undefined4 *)(iVar3 + 0x118) = 0;
  *(undefined4 *)(iVar3 + 0x114) = 0;
  *(undefined4 *)(iVar3 + 0x110) = 0;
  *(undefined2 *)(iVar3 + 0xc) = 1;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  CMapDoodad_CreateM2OrReturn0(param_4);
  return iVar3;
}

