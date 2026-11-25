
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_ApplySpellKitProcs(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  uint local_24;
  int local_20;
  float *local_1c;
  float local_18;
  int local_14;
  
  pfVar5 = (float *)(param_3 + 0x6c);
  local_20 = 4;
  do {
    local_1c = pfVar5;
    switch(pfVar5[-0xc]) {
    case 0.0:
    case 1.68156e-44:
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2a86,0);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = CEffect_ClearToDefaults();
      }
      local_30 = *(undefined4 *)param_1[2];
      local_2c = ((undefined4 *)param_1[2])[1];
      CEffect_LinkAt58(param_4,param_2,param_3,&local_30);
      CEffect_DecRefAt84();
      iVar2 = param_1[0x44];
      if (((param_2 == *(int *)(iVar2 + 0x228)) &&
          (iVar4 = iVar2 + 0x38, *(int *)(iVar2 + 0x38) != 0 || *(int *)(iVar2 + 0x3c) != 0)) &&
         (iVar2 = 1, (uint)param_1[0x352] < 2)) {
LAB_0060db11:
        if ((iVar4 != 0) && (iVar2 != 0)) {
          local_1c = (float *)(*pfVar5 + _DAT_008029cc);
          local_18 = pfVar5[-4] + _DAT_008029cc;
          local_28 = pfVar5[-8] + _DAT_008029cc;
          LightningObject_CreateIfSet((uint)local_18 >> 0xe & 0xff,
                       CONCAT31((int3)((uint)(local_14 + 0x30) >> 8),
                                (char)((uint)local_1c >> 0xe) != '\0'),param_2,iVar4,iVar2,
                       local_14 + 0x30,3);
        }
      }
      else {
        iVar2 = param_1[0x352];
        if (iVar2 != 0) {
          iVar4 = param_1[0x353];
          goto LAB_0060db11;
        }
      }
      param_1[0x352] = 0;
      break;
    case 1.4013e-45:
      if (((param_1[0x2cc] == 0) || ((*(byte *)(param_1[0x2cc] + 0x14) & 0x40) == 0)) ||
         ((param_2 < 0 ||
          (((DAT_00c0d78c < param_2 || (*(int *)(DAT_00c0d788 + param_2 * 4) == 0)) ||
           (iVar2 = Spell_C_InstantVisualKind(), iVar2 != 2)))))) {
        Unit_C_ReleaseCe0Match(param_2);
        iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2a3b,0);
        if (iVar2 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = CEffect_ClearToDefaults();
        }
        *(int *)(local_14 + 0x18) = param_2;
        uVar1 = TheTruncateItCalls();
        *(uint *)(local_14 + 0x7c) = uVar1 | 0xff000000;
        CEffect_InsertInList(param_1 + 0x338);
      }
      break;
    case 8.40779e-45:
      local_24 = TheTruncateItCalls();
      local_24 = local_24 | 0xff000000;
      SpellVisual_StoreDurationKeys(pfVar5[-4]);
      break;
    case 1.12104e-44:
      local_18 = (float)TheTruncateItCalls();
      iVar2 = TheTruncateItCalls();
      pfVar5 = local_1c;
      param_1[0x347] = (uint)local_18 | iVar2 << 0x18;
      iVar2 = TheTruncateItCalls();
      param_1[0x348] = iVar2;
      break;
    case 1.54143e-44:
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2aaf,0);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = CEffect_ClearToDefaults();
      }
      local_38 = *(undefined4 *)param_1[2];
      local_34 = ((undefined4 *)param_1[2])[1];
      CEffect_LinkAnimScale(param_4,pfVar5[-8],param_2,param_3,&local_38);
      CEffect_DecRefAt84();
      break;
    case 1.82169e-44:
      if (((((param_1[0x2cc] == 0) || ((*(byte *)(param_1[0x2cc] + 0x14) & 0x40) == 0)) ||
           (param_2 < 0)) ||
          ((DAT_00c0d78c < param_2 || (*(int *)(DAT_00c0d788 + param_2 * 4) == 0)))) ||
         (iVar2 = Spell_C_InstantVisualKind(), iVar2 != 2)) {
        local_14 = TheTruncateItCalls();
        local_18 = (float)TheTruncateItCalls();
        uVar1 = TheTruncateItCalls();
        local_1c = (float *)(uVar1 | 0xff000000);
        Unit_C_StartVisualColorFade(&local_1c,local_18,local_14);
      }
      break;
    case 1.96182e-44:
      Unit_C_ReleaseSpellVisuals(param_2);
      if ((DAT_007ffd74 <= pfVar5[-8]) &&
         (pfVar5[-8] < _DAT_007ff9d8 != (pfVar5[-8] == _DAT_007ff9d8))) {
        iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2a5c,0);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = CEffect_ClearToDefaults();
        }
        *(int *)(iVar2 + 0x18) = param_2;
        *(float *)(iVar2 + 0x78) = pfVar5[-8];
        CEffect_InsertInList(param_1 + 0x2d4);
      }
      Unit_C_ScaleV6cStoreMoveTick1000();
      break;
    case 2.10195e-44:
      (**(code **)(*param_1 + 0x6c))();
      local_1c = (float *)TheTruncateItCalls();
      local_18 = (float)TheTruncateItCalls();
      local_14 = TheTruncateItCalls();
      uVar3 = TheTruncateItCalls();
      Unit_C_ArmKitAnimDelay(local_1c,uVar3,500,local_14,local_18);
    }
    pfVar5 = pfVar5 + 1;
    local_20 = local_20 + -1;
    if (local_20 == 0) {
      return;
    }
  } while( true );
}

