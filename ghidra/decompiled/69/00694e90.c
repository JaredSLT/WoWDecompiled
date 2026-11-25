
uint __fastcall
CMapDoodadDef_FindOrSpawnSetColor(uint param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00ca7de4 != 0xffffffff) {
    uVar2 = *(uint *)(DAT_00ca7ddc + (DAT_00ca7de4 & param_1) * 0xc + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
      if ((*(uint *)(uVar2 + 0xb4) == param_1) && (*(int *)(uVar2 + 200) == param_4)) {
        return uVar2;
      }
      iVar3 = TSExplicitList_CMapDoodadDef_ResolveLink(uVar2);
      uVar2 = *(uint *)(iVar3 + 4);
    }
  }
  uVar2 = Alloc_IdentityVtable40_StorePlus4();
  if (DAT_00ca7de4 == 0xffffffff) {
    CMapDoodadDef_ResetFourBuckets();
  }
  CMapDoodadDef_RehashIfDepthOver13(DAT_00ca7de4 & param_1);
  IntrusiveRelink_UnlinkThenInsert(uVar2,2,0);
  IntrusiveRelink_UnlinkThenInsert(uVar2,2,0);
  *(uint *)(uVar2 + 0xb4) = param_1;
  *(int *)(uVar2 + 200) = param_4;
  piVar1 = (int *)(DAT_00c89f08 + uVar2);
  if (*piVar1 != 0) {
    CMapDoodadDef_UnlinkNodeIfLinked();
  }
  *piVar1 = (int)DAT_00c89f0c;
  piVar1[1] = *(int *)((int)DAT_00c89f0c + 4);
  *(uint *)((int)DAT_00c89f0c + 4) = uVar2;
  puVar4 = (undefined4 *)(uVar2 + 0x24);
  DAT_00c89f0c = piVar1;
  *puVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(uVar2 + 0x28) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(uVar2 + 0x2c) = *(undefined4 *)(param_2 + 0xc);
  Vec3_TransformMat4Copy(param_5);
  *(undefined4 *)(uVar2 + 0x30) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(uVar2 + 0x5c) = *puVar4;
  *(undefined4 *)(uVar2 + 0x60) = *(undefined4 *)(uVar2 + 0x28);
  *(undefined4 *)(uVar2 + 100) = *(undefined4 *)(uVar2 + 0x2c);
  *(undefined4 *)(uVar2 + 0x44) = *puVar4;
  *(undefined4 *)(uVar2 + 0x48) = *(undefined4 *)(uVar2 + 0x28);
  *(undefined4 *)(uVar2 + 0x4c) = *(undefined4 *)(uVar2 + 0x2c);
  *(undefined4 *)(uVar2 + 0x68) = 0;
  *(undefined2 *)(uVar2 + 0xc) = 1;
  *(undefined4 *)(uVar2 + 0x88) = 0;
  *(undefined4 *)(uVar2 + 0x50) = *puVar4;
  *(undefined4 *)(uVar2 + 0x54) = *(undefined4 *)(uVar2 + 0x28);
  *(undefined4 *)(uVar2 + 0x58) = *(undefined4 *)(uVar2 + 0x2c);
  puVar4 = (undefined4 *)(uVar2 + 0xcc);
  *(undefined4 *)(uVar2 + 0x108) = 0x3f800000;
  *(undefined4 *)(uVar2 + 0xf4) = 0x3f800000;
  *(undefined4 *)(uVar2 + 0xe0) = 0x3f800000;
  *puVar4 = 0x3f800000;
  *(undefined4 *)(uVar2 + 0x104) = 0;
  *(undefined4 *)(uVar2 + 0x100) = 0;
  *(undefined4 *)(uVar2 + 0xfc) = 0;
  *(undefined4 *)(uVar2 + 0xf8) = 0;
  *(undefined4 *)(uVar2 + 0xf0) = 0;
  *(undefined4 *)(uVar2 + 0xec) = 0;
  *(undefined4 *)(uVar2 + 0xe8) = 0;
  *(undefined4 *)(uVar2 + 0xe4) = 0;
  *(undefined4 *)(uVar2 + 0xdc) = 0;
  *(undefined4 *)(uVar2 + 0xd8) = 0;
  *(undefined4 *)(uVar2 + 0xd4) = 0;
  *(undefined4 *)(uVar2 + 0xd0) = 0;
  Mat44_AddTransformedOffset(param_2 + 4);
  StoreTheProduct16(param_2 + 0x10);
  Mat44_ScaleBasisUniform(*(undefined4 *)(uVar2 + 0x30));
  iVar3 = uVar2 - (int)puVar4;
  param_4 = 8;
  do {
    *(undefined4 *)(iVar3 + 0x10c + (int)puVar4) = *puVar4;
    *(undefined4 *)(iVar3 + 0x110 + (int)puVar4) = puVar4[1];
    puVar4 = puVar4 + 2;
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  Mat4_CopyProduct16(param_5);
  ColorBytes_LiftDimScaleBright(param_2 + 0x24,uVar2 + 0xa0,0x70,uVar2 + 0x9c,0x60);
  CMapDoodad_CreateM2OrReturn0(0);
  return uVar2;
}

