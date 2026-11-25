
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall CMapDoodadDef_InsertNegatedScaledM2(undefined4 param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  uVar7 = *(uint *)(param_2 + 4);
  local_8 = param_2;
  if (DAT_00ca7de4 != 0xffffffff) {
    uVar5 = *(uint *)(DAT_00ca7ddc + (DAT_00ca7de4 & uVar7) * 0xc + 8);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      if ((*(uint *)(uVar5 + 0xb4) == uVar7) && (*(int *)(uVar5 + 200) == 0)) {
        return uVar5;
      }
      iVar6 = TSExplicitList_CMapDoodadDef_ResolveLink(uVar5);
      uVar5 = *(uint *)(iVar6 + 4);
    }
  }
  uVar7 = Alloc_IdentityVtable40_StorePlus4();
  uVar4 = *(undefined4 *)(param_2 + 4);
  CMapDoodadDef_HashInsertOrRebuild(uVar7,uVar4);
  *(undefined4 *)(uVar7 + 0xb4) = uVar4;
  *(undefined4 *)(uVar7 + 200) = 0;
  piVar8 = (int *)TSExplicitList_CMapDoodadDef_ResolveLink(uVar7);
  if (*piVar8 != 0) {
    CMapDoodadDef_UnlinkNodeIfLinked();
  }
  *piVar8 = (int)DAT_00c89f0c;
  piVar8[1] = *(int *)((int)DAT_00c89f0c + 4);
  *(uint *)((int)DAT_00c89f0c + 4) = uVar7;
  uVar4 = *(undefined4 *)(local_8 + 0xc);
  fVar2 = *(float *)(local_8 + 8);
  pfVar1 = (float *)(uVar7 + 0x24);
  DAT_00c89f0c = piVar8;
  *pfVar1 = -*(float *)(local_8 + 0x10);
  *(float *)(uVar7 + 0x28) = -fVar2;
  *(undefined4 *)(uVar7 + 0x2c) = uVar4;
  *pfVar1 = *pfVar1 + *param_3;
  *(float *)(uVar7 + 0x28) = param_3[1] + *(float *)(uVar7 + 0x28);
  *(float *)(uVar7 + 0x2c) = param_3[2] + *(float *)(uVar7 + 0x2c);
  uVar3 = *(ushort *)(local_8 + 0x20);
  *(float *)(uVar7 + 0x5c) = *pfVar1;
  fVar2 = (float)uVar3 * _DAT_008090d8;
  *(undefined4 *)(uVar7 + 0x60) = *(undefined4 *)(uVar7 + 0x28);
  *(undefined4 *)(uVar7 + 100) = *(undefined4 *)(uVar7 + 0x2c);
  *(float *)(uVar7 + 0x30) = fVar2;
  *(float *)(uVar7 + 0x44) = *pfVar1;
  *(undefined4 *)(uVar7 + 0x48) = *(undefined4 *)(uVar7 + 0x28);
  *(undefined4 *)(uVar7 + 0x4c) = *(undefined4 *)(uVar7 + 0x2c);
  *(float *)(uVar7 + 0x50) = *pfVar1;
  *(undefined4 *)(uVar7 + 0x54) = *(undefined4 *)(uVar7 + 0x28);
  *(undefined4 *)(uVar7 + 0x58) = *(undefined4 *)(uVar7 + 0x2c);
  *(undefined4 *)(uVar7 + 0x68) = 0;
  *(undefined2 *)(uVar7 + 0xc) = 1;
  *(undefined4 *)(uVar7 + 0x88) = 0;
  local_18 = *(float *)(local_8 + 0x1c) * _DAT_007ffaac;
  local_14 = *(float *)(local_8 + 0x14) * _DAT_007ffaac;
  local_10 = *(float *)(local_8 + 0x18) * _DAT_007ffaac + _DAT_0081052c;
  *(undefined4 *)(uVar7 + 0x108) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0xf4) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0xe0) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0xcc) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0x104) = 0;
  *(undefined4 *)(uVar7 + 0x100) = 0;
  *(undefined4 *)(uVar7 + 0xfc) = 0;
  *(undefined4 *)(uVar7 + 0xf8) = 0;
  *(undefined4 *)(uVar7 + 0xf0) = 0;
  *(undefined4 *)(uVar7 + 0xec) = 0;
  *(undefined4 *)(uVar7 + 0xe8) = 0;
  *(undefined4 *)(uVar7 + 0xe4) = 0;
  *(undefined4 *)(uVar7 + 0xdc) = 0;
  *(undefined4 *)(uVar7 + 0xd8) = 0;
  *(undefined4 *)(uVar7 + 0xd4) = 0;
  *(undefined4 *)(uVar7 + 0xd0) = 0;
  Mat44_AddTransformedOffset(pfVar1);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(local_10,&local_24,1);
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  Mat4_ApplyAxisAngleProduct(local_14,&local_24,1);
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  Mat4_ApplyAxisAngleProduct(local_18,&local_24,1);
  Mat44_ScaleBasisUniform(*(undefined4 *)(uVar7 + 0x30));
  *(undefined4 *)(uVar7 + 0x148) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0x134) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0x120) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0x10c) = 0x3f800000;
  *(undefined4 *)(uVar7 + 0x144) = 0;
  *(undefined4 *)(uVar7 + 0x140) = 0;
  *(undefined4 *)(uVar7 + 0x13c) = 0;
  *(undefined4 *)(uVar7 + 0x138) = 0;
  *(undefined4 *)(uVar7 + 0x130) = 0;
  *(undefined4 *)(uVar7 + 300) = 0;
  *(undefined4 *)(uVar7 + 0x128) = 0;
  *(undefined4 *)(uVar7 + 0x124) = 0;
  *(undefined4 *)(uVar7 + 0x11c) = 0;
  *(undefined4 *)(uVar7 + 0x118) = 0;
  *(undefined4 *)(uVar7 + 0x114) = 0;
  *(undefined4 *)(uVar7 + 0x110) = 0;
  CMapDoodad_CreateM2OrReturn0(0);
  return uVar7;
}

