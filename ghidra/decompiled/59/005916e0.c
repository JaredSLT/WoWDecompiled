
/* re-device.md: introduced as the function */

undefined4 * __fastcall CGxDevice_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  iVar3 = 8;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  puVar1 = param_1 + 0x4a;
  iVar3 = 8;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  CGxDevice_InitSub204();
  param_1[0xc9] = 0;
  param_1[0x3ce] = 0;
  param_1[0x3cf] = 0;
  param_1[0x3d0] = 0;
  param_1[0x3d1] = 0;
  param_1[0x3d2] = 0;
  param_1[0x3d3] = 0;
  param_1[0x3d5] = 0;
  param_1[0x3d6] = 0;
  param_1[0x3d7] = 0;
  param_1[0x3d8] = 0;
  param_1[0x3da] = 0;
  param_1[0x3db] = 0;
  param_1[0x3dc] = 0;
  param_1[0x3dd] = 0;
  param_1[0x3df] = 0;
  param_1[0x3e0] = 0;
  param_1[0x3e1] = 0;
  param_1[0x3e2] = 0;
  param_1[0x3d4] = 0x3f800000;
  param_1[0x3d9] = 0x3f800000;
  param_1[0x3de] = 0x3f800000;
  param_1[0x3e3] = 0x3f800000;
  param_1[0x3e4] = 0x3f800000;
  param_1[0x3e5] = 0;
  param_1[0x3e6] = 0;
  param_1[999] = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0x3f800000;
  param_1[0x3ea] = 0;
  param_1[0x3eb] = 0;
  param_1[0x3ec] = 0;
  param_1[0x3ed] = 0;
  param_1[0x3ee] = 0x3f800000;
  param_1[0x3ef] = 0;
  param_1[0x3f0] = 0;
  param_1[0x3f1] = 0;
  param_1[0x3f2] = 0;
  param_1[0x3f3] = 0x3f800000;
  local_8 = 0xb;
  do {
    GxMatrixRecord_InitIdentity();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = 8;
  do {
    GxMatrixRecord_InitIdentity();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = 6;
  do {
    uVar4 = 0;
    uVar2 = C3Vector_StoreXYZ(0,0,0x3f800000);
    CGxDevice_Copy3AndStore(uVar2,uVar4);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = 4;
  do {
    GxTexSlot_Clear();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = 2;
  do {
    CGxShader_Construct();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  CGxDevice_StoreZeroPtr();
  CGxDevice_StoreZeroPtr();
  param_1[0x9aa] = 0;
  param_1[0x9ab] = 0;
  puVar1 = param_1 + 0x9aa;
  *puVar1 = puVar1;
  param_1[0x9ab] = (uint)puVar1 | 1;
  param_1[0x9a9] = 0;
  puVar1 = param_1 + 0x9ad;
  *puVar1 = 0;
  param_1[0x9ae] = 0;
  *puVar1 = puVar1;
  param_1[0x9ac] = 0;
  param_1[0x9ae] = (uint)puVar1 | 1;
  puVar1 = param_1 + 0x9fd;
  local_8 = 2;
  do {
    CGxDevice_Construct_ZeroFour();
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1 = puVar1 + 5;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0xa07] = 0;
  param_1[0xa08] = 0;
  param_1[0xa09] = 0;
  param_1[0xa0a] = 0;
  param_1[0xa0b] = 0;
  param_1[0xa0c] = 0;
  puVar1 = param_1 + 0xa0e;
  *puVar1 = 0;
  param_1[0xa0f] = 0;
  param_1[0xa0d] = 0;
  GxTexList_InitSentinel();
  *puVar1 = puVar1;
  param_1[0xa0f] = (uint)puVar1 | 1;
  param_1[0xa0d] = 0x4c;
  puVar1 = param_1 + 0xa17;
  *puVar1 = 0;
  param_1[0xa18] = 0;
  param_1[0xa16] = 0;
  GxQueryList_InitSentinel();
  *puVar1 = puVar1;
  param_1[0xa16] = 8;
  param_1[0xa18] = (uint)puVar1 | 1;
  param_1[0xa1c] = 0;
  param_1[0xa1d] = 0;
  param_1[0xa1e] = 0;
  param_1[0xa1f] = 0;
  *param_1 = &PTR_FUN_00809da0;
  CGxDevice_InitRenderState();
  puVar1 = param_1 + 0xd;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = param_1 + 0x1c;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0x2b] = 6;
  param_1[0x7f] = 2;
  param_1[0x3ca] = 0;
  uVar2 = thunk_Cpu_ClassifyVendorFeatures();
  param_1[0x80] = uVar2;
  puVar1 = param_1 + 0x8f;
  for (iVar3 = 0x38; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xba] = 1;
  param_1[0xc9] = 0xff000000;
  param_1[0x3ce] = 0;
  param_1[0x3cf] = 0x3f800000;
  param_1[0x3d0] = 0;
  param_1[0x3d1] = 0x3f800000;
  param_1[0x3d2] = 0;
  param_1[0x3d3] = 0x3f800000;
  param_1[0x3cd] = 1;
  CGxDevice_InitFourRecords254c();
  param_1[0x9a7] = 0x3ff;
  param_1[0x9a8] = 0x3ff;
  param_1[0xa19] = 0;
  param_1[0xa1a] = 0;
  param_1[0xa1b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x9af] = 0;
  param_1[0x9b0] = 0;
  puVar1 = param_1 + 0x9e9;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0x9b1] = 0;
  param_1[0x9b2] = 0;
  param_1[0x9b3] = 0;
  param_1[0x9b4] = 0;
  param_1[0x926] = 0;
  puVar1 = param_1 + 0x927;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0x9f6] = 0;
  param_1[0x9f7] = 0;
  param_1[0x9f8] = 0xd;
  param_1[0x9f9] = 0;
  param_1[0x9fb] = 0;
  param_1[0x9fc] = 0;
  GammaRamp256_StoreTripleUshort(0x3f800000);
  GammaRamp256_StoreTripleUshort(0x3f800000);
  puVar1 = param_1 + 0xa10;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0xa21] = 0;
  param_1[0xa22] = 0;
  param_1[0xa23] = 0;
  param_1[0xa20] = 1;
  puVar1 = param_1 + 0xa24;
  for (iVar3 = 0x400; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  param_1[0xe24] = 0;
  param_1[0x3cb] = 0;
  param_1[0x3cc] = 0;
  return param_1;
}

