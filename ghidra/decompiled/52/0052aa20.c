
/* WARNING: Type propagation algorithm not settling */

void __thiscall Tooltip_SetGameObject(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_130 [128];
  undefined1 local_b0 [128];
  undefined4 local_30;
  int local_2c;
  int local_24;
  int local_20 [4];
  
  GameTooltip_ResetLineFields();
  iVar2 = TheTypedLookup(*param_2,param_2[1],0x32f);
  local_2c = iVar2;
  if (iVar2 == 0) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return;
  }
  param_1[0xdc] = *param_2;
  param_1[0xdd] = param_2[1];
  if (param_1[0x6b] != 0) {
    Backdrop_StoreByte60ColorApply(&DAT_00c0d3bc);
  }
  uVar7 = 0;
  puVar5 = &DAT_00c0d3e8;
  uVar3 = GameObject_C_TemplateName(&DAT_00c0d3e8,0);
  GameTooltip_AppendLineLeftNull(uVar3,puVar5,uVar7);
  if (*(int **)(iVar2 + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x210) + 0x84))(param_1);
  }
  if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xc) >> 1 & 1) != 0) {
    local_24 = 0;
    local_20[1] = 0;
    local_20[0] = 0;
    local_20[2] = 0;
    local_20[3] = DAT_00c0d3a8;
    cVar1 = GameObject_C_PlayerMeetsLock(&local_24,local_20 + 1,local_20,local_20 + 2,0);
    if (cVar1 == '\0') {
      if ((local_24 == 0) || (local_20[2] != 0)) {
        local_20[3] = DAT_00c0d420;
      }
      else {
        puVar5 = (undefined4 *)Tooltip_TradeskillDifficultyColor();
        local_20[3] = *puVar5;
      }
    }
    uVar7 = 0;
    piVar6 = local_20 + 3;
    uVar3 = FrameScript_GetText(0);
    GameTooltip_AppendLineLeftNull(uVar3,piVar6,uVar7);
  }
  local_24 = GameObject_C_LockRow();
  if (local_24 != 0) {
    cVar1 = GameObject_C_LockTypeMatches(*(undefined4 *)(local_24 + 100));
    iVar2 = local_2c;
    if (cVar1 != '\0') {
      if (*(int *)(local_24 + 4) == 1) {
        local_30 = **(undefined4 **)(local_2c + 8);
        local_2c = (*(undefined4 **)(local_2c + 8))[1];
        iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(local_24 + 0x24),&local_30,Tooltip_SetGameObjectAndReflow,param_1,1);
        if (iVar2 == 0) goto LAB_0052acec;
        uVar3 = *(undefined4 *)(iVar2 + 8);
        uVar7 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_b0,0x80,uVar7,uVar3);
        piVar6 = &DAT_00c0cf60;
      }
      else {
        if (*(int *)(local_24 + 4) != 2) goto LAB_0052acec;
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = DAT_00c0cf60;
        GameObject_C_PlayerMeetsLock(local_20,local_20 + 1,local_20 + 2,0,0);
        if (local_20[0] == 0) {
          if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xc) >> 1 & 1) != 0) goto LAB_0052acec;
          local_20[3] = 0xffff0000;
        }
        else {
          puVar5 = (undefined4 *)Tooltip_TradeskillDifficultyColor();
          local_20[3] = *puVar5;
        }
        uVar3 = FrameScript_GetText(0);
        SStr_CopyCapped(local_130,uVar3,0x80);
        iVar2 = *(int *)(local_24 + 0x24);
        if (((iVar2 < 0) || (DAT_00c0dad4 < iVar2)) ||
           (iVar2 = *(int *)(DAT_00c0dad0 + iVar2 * 4), iVar2 == 0)) {
          pcVar4 = s_UNKNOWN_00838044;
        }
        else {
          pcVar4 = *(char **)(iVar2 + 4 + DAT_00c0e080 * 4);
        }
        SStr_PrintfVaStack(local_b0,0x80,local_130,pcVar4);
        piVar6 = local_20 + 3;
      }
      GameTooltip_AppendLineLeftNull(local_b0,piVar6,0);
    }
  }
LAB_0052acec:
  param_1[0x34] = 1;
  (**(code **)(*param_1 + 0x88))();
  return;
}

