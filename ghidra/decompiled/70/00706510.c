
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Model2_bls(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_18;
  uint local_14;
  uint local_8;
  
  if (*param_1 != 0) {
    RetOnly_37(s_Model2__M2Initialize_called_mode_00873104);
    return 1;
  }
  uVar1 = GetSystemInfo_ProcessorCount();
  if (1 < uVar1) {
    param_1[1] = param_1[1] | param_2 & 4;
  }
  if ((*(byte *)(param_1 + 1) & 4) != 0) {
    param_1[0x404] = 0;
    param_1[0x405] = 0;
    Import_ResetEvent();
    Import_ResetEvent();
    iVar2 = thunk_SErr_TlsGetOrCachedError();
    param_1[0x408] = iVar2;
    SThread_CreateStoreHandle(param_1 + 0x403,s_Model2_008730fc);
  }
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if ((*(int *)(iVar2 + 0x94) == 1) || (iVar2 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar2 + 0x94) == 2)) {
    param_1[1] = param_1[1] | param_2 & 8;
  }
  if ((*(byte *)(param_1 + 1) & 8) != 0) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x1c20,s_E__build_buildWoW_Engine_Source__008730c8,0x59,0);
    param_1[0x40b] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (iVar2 = 0x708; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    CGxDevice_LoadShaderIfPaths(s_shaders_vertex_Model2_bls_008730ac,0x708);
  }
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if ((*(int *)(iVar2 + 0x98) == 4) && ((param_1[1] & 8U) != 0)) {
    param_1[1] = param_2 & 0x10 | param_1[1];
  }
  if ((*(byte *)(param_1 + 1) & 0x10) != 0) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_Engine_Source__008730c8,0x6c,0);
    param_1[0x40c] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    CGxDevice_LoadShaderIfPaths(s_shaders_pixel_Model2_bls_00873090,0x20);
  }
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar2 + 0xbc) != 0) {
    param_1[1] = param_1[1] | param_2 & 1;
  }
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if ((*(int *)(iVar2 + 0xc0) != 0) &&
     ((iVar2 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar2 + 0x94) != 2 || ((*(byte *)(param_1 + 1) & 8) == 0))))
  {
    param_1[1] = param_1[1] | param_2 & 2;
  }
  param_1[1] = param_1[1] | param_2 & 0x20;
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar2 + 0xa8) == 0) {
    iVar2 = thunk_CGxDevice_ReturnPtr23c();
    uVar6 = 1;
    uVar7 = 4;
    if (*(int *)(iVar2 + 0xa4) == 0) {
      uVar7 = 3;
    }
  }
  else {
    uVar7 = 5;
    iVar2 = thunk_CGxDevice_ReturnPtr23c();
    uVar6 = *(undefined4 *)(iVar2 + 0xac);
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_Engine_Source__008730c8,0x9d,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CGxDevice_PackFlagsClampAc(uVar7,1,1,0,1,0,uVar6,0);
  }
  param_1[0x40d] = iVar2;
  iVar2 = _rand();
  uVar1 = _rand();
  CRndSeed__SetSeed(iVar2 << 0x10 | uVar1 & 0xffff);
  local_8 = 0;
  do {
    uVar5 = local_14 >> 8 & 0xff;
    uVar1 = local_14 >> 0x10 & 0xff;
    iVar2 = (local_14 >> 0x18) - 4;
    uVar4 = uVar1 - 0xc;
    if (iVar2 < 0) {
      iVar2 = (local_14 >> 0x18) + 0xb8;
    }
    uVar8 = uVar5 - 0x18;
    if ((int)uVar4 < 0) {
      uVar4 = uVar1 + 200;
    }
    uVar1 = (local_14 & 0xff) - 0x1c;
    if ((int)uVar8 < 0) {
      uVar8 = uVar5 + 0xd4;
    }
    if ((int)uVar1 < 0) {
      uVar1 = (local_14 & 0xff) + 0xd8;
    }
    local_18 = ((*(uint *)(&DAT_00802700 + uVar8) >> 0x1d | *(uint *)(&DAT_00802700 + uVar8) << 3) ^
                (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e | *(uint *)(&DAT_00802700 + uVar4) << 2) ^
                *(uint *)(&DAT_00802700 + uVar1) ^
               (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2)) +
               local_18;
    *(float *)((int)&DAT_00cf58f0 + local_8) =
         (float)(local_18 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
    local_8 = local_8 + 4;
    local_14 = ((iVar2 << 8 | uVar4) << 8 | uVar8) << 8 | uVar1;
  } while (local_8 < 0x200);
  CParticleEmitter2_idx_InitPools();
  *param_1 = 1;
  return 1;
}

