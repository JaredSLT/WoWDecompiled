
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

uint __fastcall CMapObjDef_FindOrPlaceFromDef(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar8 = param_2[1];
  if (DAT_00ca7dbc != 0xffffffff) {
    uVar6 = *(uint *)(DAT_00ca7db4 + (DAT_00ca7dbc & uVar8) * 0xc + 8);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      if (*(uint *)(uVar6 + 0x7c) == uVar8) {
        return uVar6;
      }
      iVar7 = TSExplicitList_CMapObjDef_ResolveLink(uVar6);
      uVar6 = *(uint *)(iVar7 + 4);
    }
  }
  uVar8 = Alloc_IdentityFloats8_StorePlus4();
  uVar10 = param_2[1];
  CMapObjDef_HashInsertPastDepth13(uVar8,uVar10);
  *(undefined4 *)(uVar8 + 0x7c) = uVar10;
  *(undefined1 *)(uVar8 + 0x90) = DAT_00c89f04;
  pfVar1 = (float *)(uVar8 + 0x24);
  *pfVar1 = -(float)param_2[4];
  *(float *)(uVar8 + 0x28) = -(float)param_2[2];
  *(undefined4 *)(uVar8 + 0x2c) = param_2[3];
  *pfVar1 = *pfVar1 + *param_3;
  *(float *)(uVar8 + 0x28) = param_3[1] + *(float *)(uVar8 + 0x28);
  *(float *)(uVar8 + 0x2c) = param_3[2] + *(float *)(uVar8 + 0x2c);
  local_14 = (float)param_2[7] * _DAT_007ffaac;
  local_10 = (float)param_2[5] * _DAT_007ffaac;
  local_c = (float)param_2[6] * _DAT_007ffaac + _DAT_0081052c;
  *(undefined2 *)(uVar8 + 0xc) = 0;
  *(undefined4 *)(uVar8 + 0x114) = *param_2;
  *(uint *)(uVar8 + 0x124) = (uint)*(ushort *)((int)param_2 + 0x3a);
  uVar2 = *(ushort *)(param_2 + 0xf);
  *(undefined4 *)(uVar8 + 0x158) = 0;
  *(undefined4 *)(uVar8 + 0x15c) = 0;
  *(uint *)(uVar8 + 0x128) = (uint)uVar2;
  *(undefined4 *)(uVar8 + 0xd0) = 0x3f800000;
  *(undefined4 *)(uVar8 + 0xbc) = 0x3f800000;
  *(undefined4 *)(uVar8 + 0xa8) = 0x3f800000;
  *(undefined4 *)(uVar8 + 0x94) = 0x3f800000;
  *(undefined4 *)(uVar8 + 0xcc) = 0;
  *(undefined4 *)(uVar8 + 200) = 0;
  *(undefined4 *)(uVar8 + 0xc4) = 0;
  *(undefined4 *)(uVar8 + 0xc0) = 0;
  *(undefined4 *)(uVar8 + 0xb8) = 0;
  *(undefined4 *)(uVar8 + 0xb4) = 0;
  *(undefined4 *)(uVar8 + 0xb0) = 0;
  *(undefined4 *)(uVar8 + 0xac) = 0;
  *(undefined4 *)(uVar8 + 0xa4) = 0;
  *(undefined4 *)(uVar8 + 0xa0) = 0;
  *(undefined4 *)(uVar8 + 0x9c) = 0;
  *(undefined4 *)(uVar8 + 0x98) = 0;
  Mat44_AddTransformedOffset(pfVar1);
  local_20 = 0;
  local_1c = 0;
  local_18 = 1.0;
  Mat4_ApplyAxisAngleProduct(local_c,&local_20,1);
  local_20 = 0;
  local_1c = 0x3f800000;
  local_18 = 0.0;
  Mat4_ApplyAxisAngleProduct(local_10,&local_20,1);
  local_20 = 0x3f800000;
  local_1c = 0;
  local_18 = 0.0;
  Mat4_ApplyAxisAngleProduct(local_14,&local_20,1);
  puVar9 = (undefined4 *)Mat44_StoreScaledRigidInverse(local_60,0x3f800000);
  puVar11 = (undefined4 *)(uVar8 + 0xd4);
  iVar7 = 8;
  do {
    *puVar11 = *puVar9;
    puVar11[1] = puVar9[1];
    puVar11 = puVar11 + 2;
    puVar9 = puVar9 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(float *)(uVar8 + 0x44) = -(float)param_2[0xd];
  *(float *)(uVar8 + 0x48) = -(float)param_2[0xb];
  *(undefined4 *)(uVar8 + 0x4c) = param_2[9];
  *(float *)(uVar8 + 0x44) = *(float *)(uVar8 + 0x44) + *param_3;
  *(float *)(uVar8 + 0x48) = param_3[1] + *(float *)(uVar8 + 0x48);
  *(float *)(uVar8 + 0x4c) = *(float *)(uVar8 + 0x4c) + param_3[2];
  *(float *)(uVar8 + 0x50) = -(float)param_2[10];
  *(float *)(uVar8 + 0x54) = -(float)param_2[8];
  *(undefined4 *)(uVar8 + 0x58) = param_2[0xc];
  *(float *)(uVar8 + 0x50) = *(float *)(uVar8 + 0x50) + *param_3;
  *(float *)(uVar8 + 0x54) = param_3[1] + *(float *)(uVar8 + 0x54);
  *(float *)(uVar8 + 0x58) = *(float *)(uVar8 + 0x58) + param_3[2];
  local_18 = *(float *)(uVar8 + 0x58) + *(float *)(uVar8 + 0x4c);
  local_14 = (*(float *)(uVar8 + 0x50) + *(float *)(uVar8 + 0x44)) * _DAT_007ffa24;
  local_10 = (*(float *)(uVar8 + 0x54) + *(float *)(uVar8 + 0x48)) * _DAT_007ffa24;
  *(float *)(uVar8 + 0x5c) = local_14;
  local_c = local_18 * _DAT_007ffa24;
  *(float *)(uVar8 + 0x60) = local_10;
  *(float *)(uVar8 + 100) = local_c;
  fVar3 = *(float *)(uVar8 + 0x50) - *(float *)(uVar8 + 0x5c);
  fVar5 = *(float *)(uVar8 + 0x54) - *(float *)(uVar8 + 0x60);
  fVar4 = *(float *)(uVar8 + 0x58) - *(float *)(uVar8 + 100);
  *(float *)(uVar8 + 0x68) = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4);
  *(undefined4 *)(uVar8 + 0x140) = 0;
  uVar10 = CMapObj_GetOrLoadPathHashRef1c8();
  *(undefined4 *)(uVar8 + 0x118) = uVar10;
  return uVar8;
}

