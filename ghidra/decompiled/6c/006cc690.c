
/* re-view.md: introduced as the function */

undefined4 * __fastcall ffxDeath(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar6 = 0;
  param_1[1] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_008114fc;
  local_c = param_1;
  uVar3 = CVar_find_or_insert(1,&DAT_0082e748,ConsoleCmd_WriteEnabledOrDisabled,1,0,0);
  param_1[1] = uVar3;
  iVar4 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar4 + 0x98) == 5) {
    local_8 = &DAT_00ce8b5c;
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x34,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2f1,0);
    if (iVar4 != 0) {
      uVar6 = FFXDeath_nvrc_bls(&local_8,1,&DAT_00ce8b98,0,1);
    }
    FFX_Pass_GrowPointerArray(1,1);
    iVar4 = param_1[3];
    param_1[3] = iVar4 + 1;
    *(undefined4 *)(param_1[4] + iVar4 * 4) = uVar6;
  }
  else {
    iVar4 = thunk_CGxDevice_ReturnPtr23c();
    if (-1 < *(int *)(iVar4 + 0x98)) {
      local_14 = &DAT_00ce8b5c;
      local_10 = &DAT_00ce8ae8;
      iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2fb,0);
      if (iVar4 != 0) {
        uVar6 = FFXBox4_bls(&local_14,1,local_10,0,0);
      }
      FFX_Pass_GrowPointerArray(1,1);
      iVar4 = param_1[3];
      param_1[3] = iVar4 + 1;
      *(undefined4 *)(param_1[4] + iVar4 * 4) = uVar6;
      iVar4 = SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2fc,0);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FFXGauss4_bls(&local_10,1,local_10,0,0);
      }
      uVar7 = param_1[3] + 1;
      if (*puVar1 < uVar7) {
        iVar4 = param_1[5];
        if (iVar4 == 0) {
          iVar4 = ffxGlow_Pow2Clamp64(uVar7);
        }
        uVar6 = ffxGlow_AlignUp(uVar7,iVar4);
        FFXPass_PtrArray_SetCapacity(uVar6);
      }
      iVar4 = param_1[3];
      param_1[3] = iVar4 + 1;
      *(undefined4 *)(param_1[4] + iVar4 * 4) = uVar3;
      iVar4 = SMem3_AllocThenZeroIfFlag8(0x40,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x2fd,0);
      if (iVar4 == 0) {
        local_8 = (undefined4 *)0x0;
      }
      else {
        local_8 = (undefined4 *)FFXDeath_SelectShaderCtor(&local_14,2,&DAT_00ce8b98,0,1);
      }
      uVar7 = param_1[3] + 1;
      if (*puVar1 < uVar7) {
        uVar5 = param_1[5];
        if (uVar5 == 0) {
          if (uVar7 < 0x40) {
            uVar5 = uVar7;
            for (uVar2 = param_1[3] & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
              uVar5 = uVar2;
            }
            if (uVar5 == 0) {
              uVar5 = 1;
            }
          }
          else {
            param_1[5] = 0x40;
            uVar5 = 0x40;
          }
        }
        if (uVar7 % uVar5 != 0) {
          uVar7 = (uVar5 - uVar7 % uVar5) + uVar7;
        }
        FFXPass_PtrArray_SetCapacity(uVar7);
      }
      iVar4 = param_1[3];
      param_1[3] = iVar4 + 1;
      *(undefined4 **)(param_1[4] + iVar4 * 4) = local_8;
      return local_c;
    }
  }
  return param_1;
}

