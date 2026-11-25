
/* re-view.md: introduced as the function */

undefined4 * __fastcall ffxGlow(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  param_1[1] = 0;
  puVar1 = param_1 + 6;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_008114e4;
  local_8 = param_1;
  uVar3 = CVar_find_or_insert(1,&DAT_0082e748,ConsoleCmd_WriteEnabledOrDisabled,1,0,0);
  local_8[1] = uVar3;
  local_10 = &DAT_00ce8b5c;
  local_14 = &DAT_00ce8ae8;
  local_1c = &DAT_00ce8b5c;
  local_18 = &DAT_00ce8ae8;
  local_28 = &DAT_00ce89a0;
  local_24 = &DAT_00ce8b5c;
  local_20 = &DAT_00ce8ae8;
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2a6,0);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = FFXBox4_bls(&local_10,1,&DAT_00ce8ae8,0,0);
  }
  FFX_Pass_GrowPointerArray(1,1);
  iVar4 = param_1[3];
  param_1[3] = iVar4 + 1;
  *(undefined4 *)(param_1[4] + iVar4 * 4) = local_c;
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2a7,0);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = FFXGauss4_bls(&local_14,1,&DAT_00ce8ae8,0,0);
  }
  FFX_Pass_GrowPointerArray(1,1);
  iVar4 = param_1[3];
  param_1[3] = iVar4 + 1;
  *(undefined4 *)(param_1[4] + iVar4 * 4) = local_c;
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2a8,0);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = FFXGlow_bls(&local_1c,2,&DAT_00ce8b98,0,1);
  }
  FFX_Pass_GrowPointerArray(1,1);
  iVar4 = param_1[3];
  param_1[3] = iVar4 + 1;
  *(undefined4 *)(param_1[4] + iVar4 * 4) = local_c;
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2aa,0);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = FFXBox4_bls(&local_10,1,&DAT_00ce8ae8,0,0);
  }
  uVar7 = param_1[7] + 1;
  if (*puVar1 < uVar7) {
    iVar4 = param_1[9];
    if (iVar4 == 0) {
      iVar4 = ffxGlow_Pow2Clamp64(uVar7);
    }
    uVar3 = ffxGlow_AlignUp(uVar7,iVar4);
    FFXPass_PtrArray_SetCapacity(uVar3);
  }
  iVar4 = param_1[7];
  param_1[7] = iVar4 + 1;
  *(undefined4 *)(param_1[8] + iVar4 * 4) = local_c;
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2ab,0);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = FFXGauss4_bls(&local_14,1,&DAT_00ce8ae8,0,0);
  }
  uVar7 = param_1[7] + 1;
  if (*puVar1 < uVar7) {
    iVar4 = param_1[9];
    if (iVar4 == 0) {
      iVar4 = ffxGlow_Pow2Clamp64(uVar7);
    }
    uVar3 = ffxGlow_AlignUp(uVar7,iVar4);
    FFXPass_PtrArray_SetCapacity(uVar3);
  }
  iVar4 = param_1[7];
  param_1[7] = iVar4 + 1;
  *(undefined4 *)(param_1[8] + iVar4 * 4) = local_c;
  if ((DAT_00ce89f8 != '\0') && (iVar4 = thunk_CGxDevice_ReturnPtr23c(), *(int *)(iVar4 + 0x5c) != 0)) {
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2ad,0);
    if (iVar4 == 0) {
      local_c = 0;
    }
    else {
      local_c = FFXGlow_bls(&local_1c,2,&DAT_00ce8b98,0,1);
    }
    uVar7 = param_1[7] + 1;
    if (*puVar1 < uVar7) {
      iVar4 = param_1[9];
      if (iVar4 == 0) {
        iVar4 = ffxGlow_Pow2Clamp64(uVar7);
      }
      uVar3 = ffxGlow_AlignUp(uVar7,iVar4);
      FFXPass_PtrArray_SetCapacity(uVar3);
    }
    iVar4 = param_1[7];
    param_1[7] = iVar4 + 1;
    *(undefined4 *)(param_1[8] + iVar4 * 4) = local_c;
    return local_8;
  }
  iVar4 = SMem3_AllocThenZeroIfFlag8(0x4c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2af,0);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FFXGlowWave_bls(&local_28,3,&DAT_00ce8b98,0,1);
  }
  uVar7 = param_1[7] + 1;
  if (*puVar1 < uVar7) {
    uVar5 = param_1[9];
    if (uVar5 == 0) {
      if (uVar7 < 0x40) {
        uVar5 = uVar7;
        for (uVar2 = param_1[7] & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar5 = uVar2;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        param_1[9] = 0x40;
        uVar5 = 0x40;
      }
    }
    uVar6 = ffxGlow_AlignUp(uVar7,uVar5);
    FFXPass_PtrArray_SetCapacity(uVar6);
  }
  iVar4 = param_1[7];
  param_1[7] = iVar4 + 1;
  *(undefined4 *)(param_1[8] + iVar4 * 4) = uVar3;
  return local_8;
}

