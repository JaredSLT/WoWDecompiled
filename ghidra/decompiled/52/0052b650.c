
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Tooltip_SetItem(uint *******param_1,undefined4 param_2,int *param_3,uint ******param_4,
                uint ******param_5,uint ******param_6,int param_7,uint ******param_8,
                uint *******param_9)

{
  double dVar1;
  byte bVar2;
  uint ****ppppuVar3;
  uint ***pppuVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 auVar7 [8];
  uint ******ppppppuVar8;
  char cVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *******pppppppuVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  uint *****pppppuVar17;
  uint *******extraout_ECX;
  uint *******pppppppuVar18;
  uint *****pppppuVar19;
  int iVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint ******ppppppuVar23;
  int *piVar24;
  int iVar25;
  bool bVar26;
  longlong lVar27;
  uint ****local_2100 [128];
  uint *****local_1f00 [256];
  char local_1b00 [512];
  uint ******local_1900 [256];
  uint ******local_1500 [1024];
  uint ******local_500 [256];
  uint ****local_100 [16];
  uint ******local_c0 [8];
  undefined1 local_a0 [12];
  char local_94 [20];
  uint *****local_80;
  undefined4 local_7c;
  uint *****local_78;
  uint ****local_74;
  uint *****local_70;
  undefined4 local_6c;
  uint ****local_64;
  uint ****local_60;
  int local_5c;
  uint local_58;
  int *local_54;
  uint ******local_50;
  uint *******local_4c;
  uint ******local_48;
  uint *******local_44;
  uint ****local_40;
  uint ******local_3c;
  uint *******local_38;
  uint *******local_34;
  uint ******local_30;
  uint *******local_2c;
  uint *******local_28;
  undefined1 local_24 [8];
  uint *******local_1c;
  
  Crt_chkstk_Probe();
  if (param_7 == 0) {
    local_1c = (uint *******)0x52b683;
    GameTooltip_ResetLineFields();
  }
  local_1c = (uint *******)0x90;
  local_24._4_4_ = 0x52b68d;
  local_24 = (undefined1  [8])TheActivePlayerGetter();
  local_28 = (uint *******)0x52b69e;
  local_28 = (uint *******)TheTypedLookup();
  if (local_28 == (uint *******)0x0) {
    extraout_ECX[0x34] = (uint ******)0x0;
    local_1c = (uint *******)0x52b6b5;
    (*(code *)(*extraout_ECX)[0x21])();
    return 0;
  }
  if (param_7 == 0) {
    extraout_ECX[0xe0] = (uint ******)*param_3;
    extraout_ECX[0xe1] = (uint ******)param_3[1];
    extraout_ECX[0x110] = param_6;
    extraout_ECX[0xe8] = param_4;
    extraout_ECX[0xe9] = param_5;
    extraout_ECX[0xe6] = (uint ******)param_1;
    extraout_ECX[0xea] = param_8;
    extraout_ECX[0xeb] = (uint ******)param_9;
  }
  local_1c = (uint *******)0x1;
  local_24._0_4_ = Tooltip_SetItemAndReflow;
  local_28 = (uint *******)param_2;
  local_2c = param_1;
  local_30 = (uint ******)0x52b727;
  piVar10 = (int *)ItemStats_GetOrQuery();
  if (piVar10 == (int *)0x0) {
    if (param_7 == 0) {
      extraout_ECX[0x34] = (uint ******)0x0;
      local_1c = (uint *******)0x52b745;
      (*(code *)(*extraout_ECX)[0x21])();
    }
    return 0;
  }
  local_24._4_4_ = param_3[1];
  local_58 = (uint)(piVar10[0xb] == 0x12);
  local_1c = (uint *******)0x4bd;
  local_48 = (uint ******)0x0;
  local_24._0_4_ = *param_3;
  local_28 = (uint *******)0x52b77c;
  local_30 = (uint ******)TheTypedLookup();
  if (((local_30 == (uint ******)0x0) || (((uint)local_30[0x45][0xf] & 8) == 0)) &&
     ((extraout_ECX[0x110] == (uint ******)0x0 || (extraout_ECX[0x10b] == (uint ******)0x0)))) {
    local_5c = 0;
  }
  else {
    local_5c = 1;
  }
  puVar22 = (undefined4 *)0x0;
  pppppppuVar13 = extraout_ECX;
  if (local_5c == 0) {
    if (extraout_ECX[0x110] == (uint ******)0x0) {
LAB_0052b802:
      pppppppuVar13 = extraout_ECX;
      if (local_30 != (uint ******)0x0) {
        ppppuVar3 = local_30[0x45][0x26];
        pppppppuVar13 = extraout_ECX;
        if (ppppuVar3 != (uint ****)0x0) {
          if (((int)ppppuVar3 < 0) || (DAT_00c0dbd8 < (int)ppppuVar3)) goto LAB_0052b82e;
          puVar22 = *(undefined4 **)(DAT_00c0dbd4 + (int)ppppuVar3 * 4);
          pppppppuVar13 = extraout_ECX;
        }
      }
    }
    else {
      ppppppuVar23 = extraout_ECX[0x109];
      if (ppppppuVar23 == (uint ******)0x0) goto LAB_0052b802;
      if ((-1 < (int)ppppppuVar23) && ((int)ppppppuVar23 <= DAT_00c0dbd8)) {
        puVar22 = *(undefined4 **)(DAT_00c0dbd4 + (int)ppppppuVar23 * 4);
        pppppppuVar13 = extraout_ECX;
        if (puVar22 != (undefined4 *)0x0) {
          pppppppuVar18 = extraout_ECX + 0xf6;
          piVar12 = puVar22 + 2;
          iVar20 = 5;
          do {
            *pppppppuVar18 = (uint ******)*piVar12;
            piVar12 = piVar12 + 1;
            pppppppuVar18 = pppppppuVar18 + 1;
            iVar20 = iVar20 + -1;
            pppppppuVar13 = local_1c;
          } while (iVar20 != 0);
        }
        goto LAB_0052b830;
      }
LAB_0052b82e:
      puVar22 = (undefined4 *)0x0;
      pppppppuVar13 = extraout_ECX;
    }
  }
LAB_0052b830:
  if (param_5 != (uint ******)0x0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0d3c4;
    local_24._0_4_ = 0;
    local_28 = (uint *******)0x52b84d;
    local_24._0_4_ = FrameScript_GetText();
    local_28 = (uint *******)0x52b855;
    GameTooltip_AppendLineLeftNull();
  }
  if (puVar22 == (undefined4 *)0x0) {
    local_1c = (uint *******)0x0;
  }
  else {
    local_1c = (uint *******)*puVar22;
  }
  local_24._4_4_ = param_1;
  local_24._0_4_ = 0x52b874;
  ITEM_SUFFIX_TEMPLATE();
  if (param_7 != 0) {
    local_1c = (uint *******)0x400;
    local_24._4_4_ = local_1900;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52b893;
    SStr_CopyCapped();
    local_1c = local_500;
    local_24._4_4_ = &DAT_00854de4;
    local_28 = local_1900;
    local_24._0_4_ = 0x400;
    local_2c = (uint *******)0x52b8b0;
    SStr_PrintfVaStack();
  }
  local_1c = (uint *******)0x0;
  if (param_4 == (uint ******)0x0) {
    local_24._4_4_ = &DAT_00c0d3c8 + piVar10[7] * 4;
  }
  else {
    local_24._4_4_ = &DAT_00c0cf60;
  }
  local_24._0_4_ = local_1900;
  local_28 = (uint *******)0x52b8e6;
  GameTooltip_AppendLineLeftNull();
  ppppppuVar23 = local_30;
  if (local_30 != (uint ******)0x0) {
    local_1c = (uint *******)0x52b8ff;
    uVar11 = (*(code *)*local_30[0x44])();
    if ((uVar11 & 0x2000) != 0) {
      local_1c = (uint *******)0x52b91a;
      uVar11 = (*(code *)*ppppppuVar23[0x44])();
      if ((uVar11 & 0x2000) == 0) {
        local_2c = (uint *******)0x0;
      }
      else {
        local_2c = (uint *******)ppppppuVar23[0x45][0x10];
      }
      local_1c = (uint *******)0x1;
      local_24._0_4_ = Tooltip_SetItemAndReflow;
      local_28 = (uint *******)param_3;
      local_30 = (uint ******)0x52b940;
      local_24._4_4_ = pppppppuVar13;
      iVar20 = PetitionCache_GetOrQuery();
      if (iVar20 == 0) {
        return 0;
      }
      if ((*(byte *)(iVar20 + 0x1110) & 1) == 0) {
        local_1c = (uint *******)(iVar20 + 0x10);
        local_24._4_4_ = 0;
        local_24._0_4_ = 0x52b98f;
        local_24._4_4_ = FrameScript_GetText();
      }
      else {
        local_1c = (uint *******)(iVar20 + 0x10);
        local_24._4_4_ = 0;
        local_24._0_4_ = 0x52b96d;
        local_24._4_4_ = FrameScript_GetText();
      }
      local_28 = local_1500;
      local_24._0_4_ = 0x1000;
      local_2c = (uint *******)0x52b9a1;
      SStr_PrintfVaStack();
      local_1c = (uint *******)0x1;
      local_24._4_4_ = &DAT_00c0cf60;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52b9b9;
      GameTooltip_AppendLineLeftNull();
      local_2c = *(uint ********)(iVar20 + 0xc);
      local_30 = *(uint *******)(iVar20 + 8);
      local_1c = (uint *******)0x1;
      local_28 = (uint *******)(iVar20 + 8);
      local_24._0_4_ = Tooltip_SetItemAndReflow;
      local_34 = (uint *******)0x52b9d7;
      local_24._4_4_ = pppppppuVar13;
      local_1c = (uint *******)NameCache_GetOrQuery();
      if (local_1c != (uint *******)0x0) {
        local_24._4_4_ = 0;
        if ((*(byte *)(iVar20 + 0x1110) & 1) == 0) {
          local_24._0_4_ = 0x52ba0f;
          local_24._4_4_ = FrameScript_GetText();
        }
        else {
          local_24._0_4_ = 0x52b9f6;
          local_24._4_4_ = FrameScript_GetText();
        }
        local_28 = local_1500;
        local_24._0_4_ = 0x1000;
        local_2c = (uint *******)0x52ba21;
        SStr_PrintfVaStack();
        local_1c = (uint *******)0x0;
        local_24._4_4_ = &DAT_00c0cf60;
        local_24._0_4_ = local_1500;
        local_28 = (uint *******)0x52ba39;
        GameTooltip_AppendLineLeftNull();
      }
      ppppppuVar23 = local_30;
      local_1c = (uint *******)0x52ba4c;
      uVar11 = (*(code *)*local_30[0x44])();
      if (((uVar11 & 0x2000) != 0) && (ppppppuVar23[0x45][0x11] != (uint ****)0x0)) {
        local_24._4_4_ = 0;
        local_24._0_4_ = 0x52ba68;
        local_1c = (uint *******)ppppppuVar23[0x45][0x11];
        local_24._4_4_ = FrameScript_GetText();
        local_28 = local_1500;
        local_24._0_4_ = 0x1000;
        local_2c = (uint *******)0x52ba7a;
        SStr_PrintfVaStack();
        local_1c = (uint *******)0x0;
        local_24._4_4_ = &DAT_00c0cf60;
        local_24._0_4_ = local_1500;
        local_28 = (uint *******)0x52ba92;
        GameTooltip_AppendLineLeftNull();
      }
    }
  }
  ppppppuVar23 = local_30;
  if ((piVar10[8] & 0x2000U) != 0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0d3ac;
    local_24._0_4_ = 0;
    local_28 = (uint *******)0x52bab6;
    local_24._0_4_ = FrameScript_GetText();
    local_28 = (uint *******)0x52babe;
    GameTooltip_AppendLineLeftNull();
  }
  if (param_4 != (uint ******)0x0) goto LAB_0052bfad;
  iVar20 = piVar10[0x72];
  if ((((iVar20 != 0) && (-1 < iVar20)) && (iVar20 <= DAT_00c0e04c)) &&
     (iVar20 = *(int *)(DAT_00c0e048 + iVar20 * 4), iVar20 != 0)) {
    local_24._0_4_ = *(undefined4 *)(iVar20 + 0x2c + DAT_00c0e080 * 4);
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_28 = (uint *******)0x52bb06;
    GameTooltip_AppendLineLeftNull();
  }
  iVar20 = piVar10[0x73];
  if (((iVar20 != 0) && (-1 < iVar20)) &&
     ((iVar20 <= DAT_00c0daac && (iVar20 = *(int *)(DAT_00c0daa8 + iVar20 * 4), iVar20 != 0)))) {
    local_24._0_4_ = *(undefined4 *)(iVar20 + 0x10 + DAT_00c0e080 * 4);
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_28 = (uint *******)0x52bb43;
    GameTooltip_AppendLineLeftNull();
  }
  if ((*(byte *)(piVar10 + 8) & 2) != 0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52bb5b;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52bb6d;
    SStr_CopyCapped();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52bb82;
    GameTooltip_AppendLineLeftNull();
  }
  local_1500[0]._0_1_ = '\0';
  if (ppppppuVar23 != (uint ******)0x0) {
    local_1c = (uint *******)0x52bb94;
    cVar9 = Item_C_BindBitOrSpell5c();
    if (cVar9 != '\0') {
      if ((piVar10[0x65] == 4) || (piVar10[0x65] == 5)) {
        local_1c = (uint *******)0x0;
        local_24._4_4_ = 0x52bbd8;
        local_24._4_4_ = FrameScript_GetText();
      }
      else {
        local_1c = (uint *******)0x0;
        local_24._4_4_ = 0x52bbba;
        local_24._4_4_ = FrameScript_GetText();
      }
      local_24._0_4_ = local_1500;
      local_1c = (uint *******)0x1000;
      local_28 = (uint *******)0x52bbea;
      SStr_CopyCapped();
    }
  }
  if (piVar10[0x65] == 0) goto LAB_0052bc76;
  if ((char)local_1500[0] != '\0') goto LAB_0052bc80;
  switch(piVar10[0x65]) {
  case 1:
    goto LAB_0052bc5a;
  case 2:
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52bc46;
    local_24._4_4_ = FrameScript_GetText();
    break;
  case 3:
LAB_0052bc5a:
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52bc64;
    local_24._4_4_ = FrameScript_GetText();
    break;
  case 4:
  case 5:
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52bc28;
    local_24._4_4_ = FrameScript_GetText();
    break;
  default:
    goto switchD_0052bc0b_default;
  }
  local_24._0_4_ = local_1500;
  local_1c = (uint *******)0x1000;
  local_28 = (uint *******)0x52bc76;
  SStr_CopyCapped();
LAB_0052bc76:
  if ((char)local_1500[0] != '\0') {
LAB_0052bc80:
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52bc95;
    GameTooltip_AppendLineLeftNull();
  }
switchD_0052bc0b_default:
  if (0 < piVar10[0x17]) {
    local_1c = (uint *******)0x0;
    if (piVar10[0x17] == 1) {
      local_24._4_4_ = 0x52bcb3;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x1000;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52bcc5;
      SStr_CopyCapped();
    }
    else {
      local_24._4_4_ = 0x52bcd1;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52bce3;
      SStr_CopyCapped();
      local_1c = (uint *******)piVar10[0x17];
      local_24._4_4_ = local_500;
      local_28 = local_1500;
      local_24._0_4_ = 0x1000;
      local_2c = (uint *******)0x52bcff;
      SStr_PrintfVaStack();
    }
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52bd17;
    GameTooltip_AppendLineLeftNull();
  }
  if (piVar10[0x6a] != 0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52bd30;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x1000;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52bd42;
    SStr_CopyCapped();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52bd57;
    GameTooltip_AppendLineLeftNull();
  }
  iVar20 = piVar10[0x6b];
  if (((iVar20 < 0) || (DAT_00c0dae8 < iVar20)) ||
     (iVar20 = *(int *)(DAT_00c0dae4 + iVar20 * 4), iVar20 == 0)) {
    if (pppppppuVar13[0x110] != (uint ******)0x0) {
      ppppppuVar23 = pppppppuVar13[0x10c];
      if (((ppppppuVar23 != (uint ******)0x0) && (-1 < (int)ppppppuVar23)) &&
         (((int)ppppppuVar23 <= DAT_00c0dae8 &&
          (iVar20 = *(int *)(DAT_00c0dae4 + (int)ppppppuVar23 * 4), iVar20 != 0))))
      goto LAB_0052bdb3;
    }
  }
  else {
LAB_0052bdb3:
    if (((local_30 != (uint ******)0x0) && (((uint)local_30[0x45][0xf] & 4) == 0)) ||
       ((pppppppuVar13[0x110] != (uint ******)0x0 && (pppppppuVar13[0x10c] != (uint ******)0x0)))) {
      local_1c = (uint *******)0x0;
      local_44 = (uint *******)0x0;
      local_54 = (int *)0x0;
      local_24._4_4_ = &local_54;
      local_34 = DAT_00c0d3a8;
      local_24._0_4_ = local_24;
      local_28 = (uint *******)&local_2c;
      local_2c = (uint *******)&local_44;
      local_30 = (uint ******)0x52be11;
      cVar9 = Item_C_EvalOpenLock();
      if (cVar9 == '\0') {
        if ((local_44 == (uint *******)0x0) || (local_54 != (int *)0x0)) {
          local_34 = DAT_00c0d420;
        }
        else {
          local_1c = (uint *******)0x52be2e;
          puVar22 = (undefined4 *)Tooltip_TradeskillDifficultyColor();
          local_34 = (uint *******)*puVar22;
        }
      }
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &local_34;
      local_24._0_4_ = 0;
      local_28 = (uint *******)0x52be52;
      local_24._0_4_ = FrameScript_GetText();
      pppppppuVar13 = local_1c;
      local_28 = (uint *******)0x52be5d;
      GameTooltip_AppendLineLeftNull();
      if (*(int *)(iVar20 + 4) == 1) {
        if (local_30 == (uint ******)0x0) {
          local_78 = (uint *****)0x0;
          local_74 = (uint ****)0x0;
        }
        else {
          local_78 = (uint *****)*local_30[2];
          local_74 = local_30[2][1];
        }
        local_1c = (uint *******)0x1;
        local_24._4_4_ = pppppppuVar13;
        local_24._0_4_ = Tooltip_SetItemAndReflow;
        local_28 = (uint *******)&local_78;
        local_2c = *(uint ********)(iVar20 + 0x24);
        local_30 = (uint ******)0x52bf65;
        iVar20 = ItemStats_GetOrQuery();
        if (iVar20 != 0) {
          local_1c = *(uint ********)(iVar20 + 8);
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52bf7c;
          local_24._4_4_ = FrameScript_GetText();
          local_28 = local_1500;
          local_24._0_4_ = 0x1000;
          local_2c = (uint *******)0x52bf8e;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0cf60;
LAB_0052bf9f:
          local_24._0_4_ = local_1500;
          local_1c = (uint *******)0x0;
          local_28 = (uint *******)0x52bfa6;
          GameTooltip_AppendLineLeftNull();
        }
      }
      else if (*(int *)(iVar20 + 4) == 2) {
        local_1c = (uint *******)0x0;
        local_48 = (uint ******)0x0;
        local_24._4_4_ = (uint *******)0x0;
        local_40 = (uint ****)0x0;
        local_24._0_4_ = &local_40;
        local_3c = DAT_00c0cf60;
        local_28 = (uint *******)(local_24 + 4);
        local_2c = &local_48;
        local_30 = (uint ******)0x52be9d;
        Item_C_EvalOpenLock();
        if (local_48 != (uint ******)0x0) {
          local_1c = (uint *******)0x52beb3;
          piVar12 = (int *)Tooltip_TradeskillDifficultyColor();
          local_3c = (uint ******)*piVar12;
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52bec7;
          local_24._4_4_ = FrameScript_GetText();
          local_1c = (uint *******)0x80;
          local_24._0_4_ = local_100;
          local_28 = (uint *******)0x52bed9;
          SStr_CopyCapped();
          iVar20 = *(int *)(iVar20 + 0x24);
          if (((iVar20 < 0) || (DAT_00c0dad4 < iVar20)) ||
             (iVar20 = *(int *)(DAT_00c0dad0 + iVar20 * 4), iVar20 == 0)) {
            pcVar16 = s_UNKNOWN_00838044;
          }
          else {
            pcVar16 = *(char **)(iVar20 + 4 + DAT_00c0e080 * 4);
          }
          local_24._4_4_ = local_100;
          local_28 = local_1500;
          local_24._0_4_ = 0x1000;
          local_2c = (uint *******)0x52bf1e;
          local_1c = (uint *******)pcVar16;
          SStr_PrintfVaStack();
          local_24._4_4_ = &local_3c;
          goto LAB_0052bf9f;
        }
      }
      local_48 = (uint ******)0x1;
    }
  }
LAB_0052bfad:
  iVar20 = 0;
  local_1f00[0]._0_1_ = '\0';
  local_38 = (uint *******)0x0;
  piVar12 = DAT_00c0db90;
  piVar24 = (int *)0x0;
  if (0 < DAT_00c0db94) {
    do {
      if (((-1 < iVar20) && (iVar20 < DAT_00c0db94)) &&
         ((piVar12 != (int *)0x0 &&
          ((*piVar12 == *piVar10 && (piVar24 = piVar12, piVar12[1] == piVar10[1])))))) break;
      piVar24 = (int *)0x0;
      iVar20 = iVar20 + 1;
      piVar12 = piVar12 + 0x1d;
    } while (iVar20 < DAT_00c0db94);
  }
  if (local_58 == 0) {
    if ((((piVar24 != (int *)0x0) && (piVar10[0xb] != 0x10)) && ((*(byte *)(piVar24 + 5) & 1) == 0))
       && ((pppppppuVar13 = (uint *******)piVar24[DAT_00c0e080 + 10],
           pppppppuVar13 != (uint *******)0x0 && (*(char *)pppppppuVar13 != '\0')))) {
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_1f00;
      local_28 = (uint *******)0x52c0bc;
      local_24._4_4_ = pppppppuVar13;
      SStr_CopyCapped();
    }
    if (*piVar10 == 6) {
      if (((DAT_00c0dc28 < 6) || (*(int *)(DAT_00c0dc24 + 0x18) == 0)) ||
         ((pppppppuVar13 = *(uint ********)(*(int *)(DAT_00c0dc24 + 0x18) + 0xc + DAT_00c0e080 * 4),
          pppppppuVar13 == (uint *******)0x0 || (*(char *)pppppppuVar13 == '\0')))) {
LAB_0052c12d:
        local_1900[0]._0_1_ = '\0';
      }
      else {
        local_1c = (uint *******)0x400;
        local_24._0_4_ = local_1900;
        local_28 = (uint *******)0x52c0fb;
        local_24._4_4_ = pppppppuVar13;
        SStr_CopyCapped();
      }
    }
    else {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52c114;
      pppppppuVar13 = (uint *******)FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_1900;
      local_28 = (uint *******)0x52c128;
      local_24._4_4_ = pppppppuVar13;
      SStr_CopyCapped();
      if (*(char *)pppppppuVar13 == '\0') goto LAB_0052c12d;
    }
    bVar26 = false;
    local_24._0_4_ = (uint *****)0x0;
    local_1c = (uint *******)0x52c143;
    uVar11 = ItemStats_IndexedDwordOrZero();
    if ((uVar11 != 0) && ((uVar11 & 1 << ((byte)piVar10[1] & 0x1f)) == 0)) {
      if ((*piVar10 == 2) &&
         (((iVar20 = piVar24[2], iVar20 != -1 || (iVar20 = piVar24[3], iVar20 != -1)) &&
          ((uVar11 & 1 << ((byte)iVar20 & 0x1f)) != 0)))) {
        local_24._0_4_ = (uint *****)0x1;
      }
      else {
        bVar26 = true;
      }
    }
    if (piVar10[0xb] == 0x16) {
      local_1c = (uint *******)0x52c19a;
      iVar20 = Player_C_Effect28SpellActive();
      if (iVar20 == 0) {
        local_24._0_4_ = (uint *****)0x1;
      }
    }
    if ((char)local_1900[0] == '\0') {
      if ((char)local_1f00[0] != '\0') {
        local_24._4_4_ = &DAT_00c0d390;
        if (!bVar26) {
          local_24._4_4_ = &DAT_00c0cf60;
        }
        local_24._0_4_ = local_1f00;
        goto LAB_0052c218;
      }
    }
    else {
      local_24._4_4_ = &DAT_00c0d390;
      if (!bVar26) {
        local_24._4_4_ = &DAT_00c0cf60;
      }
      bVar26 = (uint *****)local_24._0_4_ == (uint *****)0x0;
      local_24._0_4_ = &DAT_00c0d390;
      if (bVar26) {
        local_24._0_4_ = &DAT_00c0cf60;
      }
      local_1c = (uint *******)0x0;
      local_2c = local_1900;
      local_28 = (uint *******)(-(uint)((char)local_1f00[0] != '\0') & (uint)local_1f00);
      local_30 = (uint ******)0x52c1f4;
      GameTooltip_AppendDoubleFontLine();
    }
  }
  else if (((piVar24 != (int *)0x0) && ((char *)piVar24[DAT_00c0e080 + 10] != (char *)0x0)) &&
          (*(char *)piVar24[DAT_00c0e080 + 10] != '\0')) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52c036;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52c048;
    SStr_CopyCapped();
    local_1c = (uint *******)piVar24[DAT_00c0e080 + 10];
    local_24._4_4_ = piVar10[0x19];
    local_24._0_4_ = local_500;
    local_2c = local_1900;
    local_28 = (uint *******)0x400;
    local_30 = (uint ******)0x52c071;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1900;
LAB_0052c218:
    local_1c = (uint *******)0x0;
    local_28 = (uint *******)0x52c220;
    GameTooltip_AppendLineLeftNull();
  }
  if (param_4 == (uint ******)0x0) {
    local_24._0_4_ = piVar10 + 0x33;
    local_24._4_4_ = (uint *******)0x1;
    local_34 = (uint *******)0x0;
    local_3c = (uint ******)0x5;
    do {
      local_1c = (uint *******)0x52c26e;
      iVar20 = TheTruncateItCalls();
      local_1c = (uint *******)0x52c28a;
      iVar14 = TheTruncateItCalls();
      dVar1 = (double)CONCAT44(iVar14,iVar20);
      if ((iVar20 != 0) || (iVar14 != 0)) {
        local_1c = *(uint ********)(local_24._0_4_ + 0x14);
        if (local_1c == (uint *******)0x0) {
          if (*piVar10 == 6) {
            local_38 = (uint *******)((float)(iVar14 + iVar20) * _DAT_007ffa24);
            local_1c = (uint *******)0x0;
            local_24._4_4_ = 0x52c3df;
            local_24._4_4_ = FrameScript_GetText();
            local_1c = (uint *******)0x400;
            local_24._0_4_ = local_500;
            local_28 = (uint *******)0x52c3f1;
            SStr_CopyCapped();
            dVar1 = (double)(float)local_38;
          }
          else {
            if (iVar20 == iVar14) {
              local_1c = (uint *******)0x0;
              local_24._4_4_ = 0x52c418;
              local_24._4_4_ = FrameScript_GetText();
              local_1c = (uint *******)0x400;
              local_24._0_4_ = local_500;
              local_28 = (uint *******)0x52c42a;
              SStr_CopyCapped();
              local_24._4_4_ = local_500;
              local_28 = local_1900;
              local_24._0_4_ = 0x400;
              local_2c = (uint *******)0x52c443;
              local_1c = (uint *******)iVar20;
              SStr_PrintfVaStack();
              auVar7 = (undefined1  [8])CONCAT44(local_24._4_4_,local_24._0_4_);
              goto LAB_0052c48f;
            }
            local_1c = (uint *******)0x0;
            local_24._4_4_ = 0x52c460;
            local_24._4_4_ = FrameScript_GetText();
            local_1c = (uint *******)0x400;
            local_24._0_4_ = local_500;
            local_28 = (uint *******)0x52c472;
            SStr_CopyCapped();
          }
          local_24._0_4_ = local_500;
          local_2c = local_1900;
          local_28 = (uint *******)0x400;
          local_30 = (uint ******)0x52c48c;
          unique0x1000261e = dVar1;
          SStr_PrintfVaStack();
          auVar7 = (undefined1  [8])CONCAT44(local_24._4_4_,local_24._0_4_);
        }
        else {
          local_24._4_4_ = s_SPELL_SCHOOL_d_CAP_0084e4cc;
          local_28 = local_500;
          local_24._0_4_ = 0x400;
          local_2c = (uint *******)0x52c2bd;
          SStr_PrintfVaStack();
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c2d0;
          local_24._4_4_ = FrameScript_GetText();
          local_1c = (uint *******)0x1000;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52c2e2;
          SStr_CopyCapped();
          if (*piVar10 == 6) {
            local_38 = (uint *******)((float)(iVar14 + iVar20) * _DAT_007ffa24);
            local_1c = (uint *******)0x0;
            local_24._4_4_ = 0x52c316;
            local_24._4_4_ = FrameScript_GetText();
            local_1c = (uint *******)0x400;
            local_24._0_4_ = local_500;
            local_28 = (uint *******)0x52c328;
            SStr_CopyCapped();
            local_1c = local_1500;
            local_24 = (undefined1  [8])(double)(float)local_38;
            local_28 = local_500;
            local_30 = (uint ******)local_1900;
            local_2c = (uint *******)0x400;
            local_34 = (uint *******)0x52c350;
            SStr_PrintfVaStack();
            auVar7 = local_24;
          }
          else {
            local_1c = (uint *******)0x0;
            local_24._4_4_ = 0x52c370;
            local_24._4_4_ = FrameScript_GetText();
            local_1c = (uint *******)0x400;
            local_24._0_4_ = local_500;
            local_28 = (uint *******)0x52c382;
            SStr_CopyCapped();
            local_1c = local_1500;
            local_28 = local_500;
            local_30 = (uint ******)local_1900;
            local_2c = (uint *******)0x400;
            local_34 = (uint *******)0x52c3a3;
            local_24._0_4_ = iVar20;
            local_24._4_4_ = iVar14;
            SStr_PrintfVaStack();
            auVar7 = (undefined1  [8])CONCAT44(local_24._4_4_,local_24._0_4_);
          }
        }
LAB_0052c48f:
        local_24._4_4_ = (undefined4)((ulonglong)auVar7 >> 0x20);
        local_24._0_4_ = SUB84(auVar7,0);
        if ((local_24._4_4_ == 0) || (*piVar10 != 2)) {
          local_1f00[0]._0_1_ = '\0';
        }
        else {
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c4ad;
          local_24._4_4_ = FrameScript_GetText();
          local_1c = (uint *******)0x400;
          local_24._0_4_ = local_500;
          local_28 = (uint *******)0x52c4bf;
          SStr_CopyCapped();
          local_24._0_4_ = local_500;
          local_30 = local_1f00;
          unique0x0000aa00 = (double)((float)piVar10[0x44] * _DAT_00801360);
          local_28 = (uint *******)s__s___2f_00854c5c;
          local_2c = (uint *******)0x400;
          local_34 = (uint *******)0x52c4ee;
          SStr_PrintfVaStack();
        }
        local_1c = (uint *******)0x0;
        local_24._4_4_ = &DAT_00c0cf60;
        local_24._0_4_ = &DAT_00c0cf60;
        local_28 = (uint *******)local_1f00;
        local_2c = local_1900;
        local_30 = (uint ******)0x52c51c;
        GameTooltip_AppendDoubleFontLine();
        local_24._4_4_ = (uint *******)0x0;
        local_34 = (uint *******)
                   (((float)*(uint *****)local_24._0_4_ +
                    (float)*(uint *****)(local_24._0_4_ + -0x14)) * _DAT_007ffa24 + (float)local_34)
        ;
      }
      local_24._0_4_ = local_24._0_4_ + 4;
      local_3c = (uint ******)((int)local_3c + -1);
    } while (local_3c != (uint ******)0x0);
    if (((uint *******)local_24._4_4_ == (uint *******)0x0) && (*piVar10 == 2)) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52c56b;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52c57d;
      SStr_CopyCapped();
      local_24._0_4_ = local_500;
      local_2c = local_1900;
      unique0x0000aa00 = (double)((float)local_34 / ((float)piVar10[0x44] * _DAT_00801360));
      local_28 = (uint *******)0x400;
      local_30 = (uint ******)0x52c5ad;
      SStr_PrintfVaStack();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0cf60;
      local_24._0_4_ = local_1900;
      local_28 = (uint *******)0x52c5c6;
      GameTooltip_AppendLineLeftNull();
    }
    if (0 < piVar10[0x3d]) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52c5e2;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52c5f4;
      SStr_CopyCapped();
      local_1c = (uint *******)piVar10[0x3d];
      local_24._4_4_ = local_500;
      local_28 = local_1500;
      local_24._0_4_ = 0x1000;
      local_2c = (uint *******)0x52c616;
      SStr_PrintfVaStack();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0cf60;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52c62f;
      GameTooltip_AppendLineLeftNull();
    }
    if (0 < piVar10[0x6f]) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52c64b;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52c65d;
      SStr_CopyCapped();
      local_1c = (uint *******)piVar10[0x6f];
      local_24._4_4_ = local_500;
      local_28 = local_1500;
      local_24._0_4_ = 0x1000;
      local_2c = (uint *******)0x52c67f;
      SStr_PrintfVaStack();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0cf60;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52c698;
      GameTooltip_AppendLineLeftNull();
    }
    local_38 = (uint *******)(piVar10 + 0x24);
    local_34 = (uint *******)0x0;
    do {
      iVar20 = 10;
      pppppppuVar13 = local_38;
      do {
        if ((*pppppppuVar13 == (uint ******)0x0) || (pppppppuVar13[-10] != local_34[0x2023a2]))
        goto switchD_0052c6e3_caseD_2;
        local_500[0]._0_1_ = '\0';
        switch(local_34[0x2023a2]) {
        case (uint ******)0x0:
          goto LAB_0052c77b;
        case (uint ******)0x1:
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c703;
          local_24._4_4_ = FrameScript_GetText();
          break;
        default:
          goto switchD_0052c6e3_caseD_2;
        case (uint ******)0x3:
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c724;
          local_24._4_4_ = FrameScript_GetText();
          break;
        case (uint ******)0x4:
          goto LAB_0052c77b;
        case (uint ******)0x5:
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c749;
          local_24._4_4_ = FrameScript_GetText();
          break;
        case (uint ******)0x6:
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c767;
          local_24._4_4_ = FrameScript_GetText();
          break;
        case (uint ******)0x7:
LAB_0052c77b:
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52c785;
          local_24._4_4_ = FrameScript_GetText();
        }
        local_24._0_4_ = local_500;
        local_1c = (uint *******)0x400;
        local_28 = (uint *******)0x52c797;
        SStr_CopyCapped();
        if ((char)local_500[0] != '\0') {
          uVar11 = (uint)*pppppppuVar13;
          local_1c = (uint *******)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f));
          local_24._0_4_ = local_500;
          local_24._4_4_ = SEXT14((char)(((int)uVar11 < 1) * '\x02' + '+'));
          local_2c = local_1500;
          local_28 = (uint *******)0x1000;
          local_30 = (uint ******)0x52c7d0;
          SStr_PrintfVaStack();
          local_1c = (uint *******)0x0;
          local_24._4_4_ = &DAT_00c0cf60;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52c7e9;
          GameTooltip_AppendLineLeftNull();
        }
switchD_0052c6e3_caseD_2:
        pppppppuVar13 = pppppppuVar13 + 1;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
      local_34 = local_34 + 1;
    } while (local_34 < (uint *******)0x94);
    iVar20 = 2;
    piVar12 = piVar10 + 0x3f;
LAB_0052c820:
    if (*piVar12 == piVar10[0x3e]) goto code_r0x0052c828;
    iVar20 = 1;
    do {
      iVar14 = 6;
      if (iVar20 != 1) {
        iVar14 = iVar20;
      }
      if (piVar10[iVar14 + 0x3d] != 0) {
        local_24._4_4_ = s_SPELL_SCHOOL_d_CAP_0084e4cc;
        local_28 = local_500;
        local_24._0_4_ = 0x400;
        local_2c = (uint *******)0x52c8e7;
        local_1c = (uint *******)iVar14;
        SStr_PrintfVaStack();
        local_1c = (uint *******)0x0;
        local_24._4_4_ = 0x52c8fa;
        local_24._4_4_ = FrameScript_GetText();
        local_1c = (uint *******)0x20;
        local_24._0_4_ = local_a0;
        local_28 = (uint *******)0x52c909;
        SStr_CopyCapped();
        local_1c = (uint *******)0x0;
        local_24._4_4_ = 0x52c918;
        local_24._4_4_ = FrameScript_GetText();
        local_1c = (uint *******)0x400;
        local_24._0_4_ = local_500;
        local_28 = (uint *******)0x52c92a;
        SStr_CopyCapped();
        uVar11 = piVar10[iVar14 + 0x3d];
        local_1c = (uint *******)local_a0;
        local_24._4_4_ = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
        local_28 = local_500;
        local_24._0_4_ = SEXT14((char)(((int)uVar11 < 1) * '\x02' + '+'));
        local_30 = (uint ******)local_1500;
        local_2c = (uint *******)0x1000;
        local_34 = (uint *******)0x52c968;
        SStr_PrintfVaStack();
        local_1c = (uint *******)0x0;
        local_24._4_4_ = &DAT_00c0cf60;
        local_24._0_4_ = local_1500;
        local_28 = (uint *******)0x52c981;
        GameTooltip_AppendLineLeftNull();
      }
      iVar20 = iVar20 + 1;
      pppppppuVar13 = local_1c;
    } while (iVar20 < 6);
    goto LAB_0052c991;
  }
LAB_0052cc5b:
  pppppppuVar18 = local_1c;
  if (local_5c == 0) {
LAB_0052cc69:
    if ((pppppppuVar18[0x110] != (uint ******)0x0) &&
       (pppppppuVar18[0x10d] == (uint ******)0xffffffff)) {
      pppppppuVar18[0x10d] = (uint ******)piVar10[0x71];
    }
    if ((((local_30 != (uint ******)0x0) && (((uint)local_30[0x45][0xf] & 8) == 0)) &&
        (local_30[0x45][0x29] != (uint ****)0x0)) ||
       ((pppppppuVar18[0x110] != (uint ******)0x0 && (pppppppuVar18[0x10d] != (uint ******)0x0)))) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52cccd;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52ccdf;
      SStr_CopyCapped();
      if ((local_30 == (uint ******)0x0) ||
         ((pppppuVar17 = local_30[0x45], ((uint)pppppuVar17[0xf] & 8) != 0 ||
          (pppppuVar17[0x29] == (uint ****)0x0)))) {
        if ((pppppppuVar18[0x110] == (uint ******)0x0) || (pppppppuVar18[0x10d] == (uint ******)0x0)
           ) {
          ppppppuVar23 = (uint ******)piVar10[0x71];
        }
        else {
          ppppppuVar23 = pppppppuVar18[0x10e];
        }
      }
      else if (((uint)pppppuVar17[0xf] & 8) == 0) {
        ppppppuVar23 = (uint ******)pppppuVar17[0x28];
      }
      else {
        ppppppuVar23 = (uint ******)0x0;
      }
      if (((local_30 == (uint ******)0x0) ||
          (pppppuVar17 = local_30[0x45], ((uint)pppppuVar17[0xf] & 8) != 0)) ||
         (pppppuVar17[0x29] == (uint ****)0x0)) {
        if ((pppppppuVar18[0x110] == (uint ******)0x0) ||
           (local_1c = (uint *******)pppppppuVar18[0x10d], local_1c == (uint *******)0x0)) {
          local_1c = (uint *******)piVar10[0x71];
        }
LAB_0052cd7c:
        if (local_1c <= ppppppuVar23) goto LAB_0052cd80;
      }
      else {
        if (((uint)pppppuVar17[0xf] & 8) == 0) {
          local_1c = (uint *******)pppppuVar17[0x29];
          goto LAB_0052cd7c;
        }
        local_1c = (uint *******)0x0;
LAB_0052cd80:
        ppppppuVar23 = (uint ******)local_1c;
      }
      local_24._0_4_ = local_500;
      local_2c = local_1500;
      local_28 = (uint *******)0x1000;
      local_30 = (uint ******)0x52cd9c;
      local_24._4_4_ = ppppppuVar23;
      SStr_PrintfVaStack();
      local_24._4_4_ = &DAT_00c0cf60;
      if (ppppppuVar23 == (uint ******)0x0) {
        local_24._4_4_ = &DAT_00c0d390;
      }
      local_1c = (uint *******)0x0;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52cdbe;
      GameTooltip_AppendLineLeftNull();
    }
  }
  if (local_30 != (uint ******)0x0) {
    local_1c = (uint *******)0x52cdd3;
    iVar20 = Item_C_DurationMsLeft();
    if (iVar20 != 0) {
      local_1c = (uint *******)0x52cdde;
      local_28 = (uint *******)Item_C_DurationMsLeft();
      local_1c = (uint *******)0x1;
      local_24._4_4_ = 0;
      local_24._0_4_ = s_ITEM_DURATION_00854bb4;
      local_2c = (uint *******)0x52cdf8;
      FormatDurationMilliseconds();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0cf60;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52ce0d;
      GameTooltip_AppendLineLeftNull();
      local_48 = (uint ******)0x1;
    }
  }
  local_1500[0]._0_1_ = '\0';
  local_38 = (uint *******)piVar10[0xd];
  local_24._0_4_ = (uint *****)0x1;
  if ((((uint)local_38 & (uint)((int)local_38 + -1)) == 0) &&
     ((piVar10[0xc] & piVar10[0xc] - 1U) == 0)) {
    iVar20 = 0;
    puVar21 = DAT_00c0ded8;
    if (0 < DAT_00c0dedc) {
      do {
        if ((((-1 < iVar20) && (iVar20 < DAT_00c0dedc)) && (puVar21 != (uint *)0x0)) &&
           (((puVar21[1] & 1) == 0 && (((uint)local_38 & 1 << ((char)*puVar21 - 1U & 0x1f)) != 0))))
        {
          local_1c = (uint *******)puVar21[DAT_00c0e080 + 0x11];
          local_24._4_4_ = &DAT_0084e3b0;
          local_28 = local_1500;
          local_24._0_4_ = (uint *****)0x1000;
          local_2c = (uint *******)0x52cea4;
          SStr_PrintfVaStack();
          if ((uint)*(byte *)(local_28[0x44] + 0x1e) != *puVar21) {
            local_24._0_4_ = (uint *****)0x0;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        puVar21 = puVar21 + 0x1d;
      } while (iVar20 < DAT_00c0dedc);
    }
    iVar20 = 0;
    puVar21 = DAT_00c0deec;
    if (0 < DAT_00c0def0) {
      do {
        if (((-1 < iVar20) && (iVar20 < DAT_00c0def0)) &&
           ((puVar21 != (uint *)0x0 && ((piVar10[0xc] & 1 << ((char)*puVar21 - 1U & 0x1f)) != 0))))
        {
          local_24._4_4_ = puVar21[DAT_00c0e080 + 5];
          local_1c = (uint *******)0x1000;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52cf17;
          SStr_AppendCapped();
          if ((uint)*(byte *)((int)local_28[0x44] + 0x79) != *puVar21) {
            local_24._0_4_ = (uint *****)0x0;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        puVar21 = puVar21 + 0x11;
      } while (iVar20 < DAT_00c0def0);
    }
    if ((char)local_1500[0] != '\0') {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52cf4c;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52cf5e;
      SStr_CopyCapped();
      local_1c = local_1500;
      local_24._4_4_ = local_500;
      local_28 = (uint *******)local_100;
      local_24._0_4_ = 0x80;
      local_2c = (uint *******)0x52cf7d;
      SStr_PrintfVaStack();
      local_24._4_4_ = &DAT_00c0cf60;
      if (local_24._0_4_ == 0) {
        local_24._4_4_ = &DAT_00c0d390;
      }
      local_24._0_4_ = local_100;
LAB_0052d2c1:
      local_1c = (uint *******)0x0;
      local_28 = (uint *******)0x52d2c9;
      GameTooltip_AppendLineLeftNull();
    }
  }
  else {
    local_3c = (uint ******)0x1;
    local_40 = (uint ****)0x1;
    iVar20 = 0;
    puVar21 = DAT_00c0ded8;
    if (0 < DAT_00c0dedc) {
      do {
        if ((((-1 < iVar20) && (iVar20 < DAT_00c0dedc)) && (puVar21 != (uint *)0x0)) &&
           (((puVar21[1] & 1) == 0 && (((uint)local_38 & 1 << ((char)*puVar21 - 1U & 0x1f)) == 0))))
        {
          local_3c = (uint ******)0x0;
          break;
        }
        iVar20 = iVar20 + 1;
        puVar21 = puVar21 + 0x1d;
      } while (iVar20 < DAT_00c0dedc);
    }
    iVar20 = 0;
    puVar21 = DAT_00c0deec;
    if (0 < DAT_00c0def0) {
      do {
        if (((-1 < iVar20) && (iVar20 < DAT_00c0def0)) &&
           ((puVar21 != (uint *)0x0 && ((piVar10[0xc] & 1 << ((char)*puVar21 - 1U & 0x1f)) == 0))))
        {
          local_40 = (uint ****)0x0;
          break;
        }
        iVar20 = iVar20 + 1;
        puVar21 = puVar21 + 0x11;
      } while (iVar20 < DAT_00c0def0);
    }
    if (local_3c == (uint ******)0x0) {
      local_1b00[0] = '\0';
      bVar26 = true;
      local_24._0_4_ = (uint *****)0x0;
      local_24._4_4_ = (uint *******)0x0;
      if (0 < DAT_00c0dedc) {
        local_2c = (uint *******)0x0;
        iVar20 = DAT_00c0dedc;
        do {
          if ((((-1 < (int)local_2c) && ((int)local_24._4_4_ < iVar20)) &&
              (puVar21 = (uint *)((int)local_2c + (int)DAT_00c0ded8), puVar21 != (uint *)0x0)) &&
             (((puVar21[1] & 1) == 0 && ((piVar10[0xd] & 1 << ((char)*puVar21 - 1U & 0x1f)) != 0))))
          {
            if (!bVar26) {
              local_1c = (uint *******)0x200;
              local_24._4_4_ = &DAT_0084480c;
              local_24._0_4_ = local_1b00;
              local_28 = (uint *******)0x52d0c6;
              SStr_AppendCapped();
            }
            local_24._4_4_ = puVar21[DAT_00c0e080 + 0x11];
            local_1c = (uint *******)0x200;
            local_24._0_4_ = local_1b00;
            local_28 = (uint *******)0x52d0e1;
            SStr_AppendCapped();
            bVar26 = false;
            iVar20 = DAT_00c0dedc;
            if ((uint)*(byte *)(local_28[0x44] + 0x1e) == *puVar21) {
              local_24._0_4_ = (uint *****)0x1;
            }
          }
          local_24._4_4_ = local_24._4_4_ + 1;
          local_2c = local_2c + 0x1d;
        } while ((int)local_24._4_4_ < iVar20);
        if (local_1b00[0] != '\0') {
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52d134;
          local_24._4_4_ = FrameScript_GetText();
          local_1c = (uint *******)0x400;
          local_24._0_4_ = local_500;
          local_28 = (uint *******)0x52d146;
          SStr_CopyCapped();
          local_1c = (uint *******)local_1b00;
          local_24._4_4_ = local_500;
          local_28 = (uint *******)local_2100;
          local_24._0_4_ = 0x200;
          local_2c = (uint *******)0x52d165;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0cf60;
          if (local_24._0_4_ == 0) {
            local_24._4_4_ = &DAT_00c0d390;
          }
          local_1c = (uint *******)0x0;
          local_24._0_4_ = local_2100;
          local_28 = (uint *******)0x52d18b;
          GameTooltip_AppendLineLeftNull();
        }
      }
    }
    if (local_40 == (uint ****)0x0) {
      bVar6 = false;
      local_1b00[0] = '\0';
      bVar26 = true;
      local_24._4_4_ = (uint *******)0x0;
      if (0 < DAT_00c0def0) {
        local_2c = (uint *******)0x0;
        do {
          if (((-1 < (int)local_2c) && ((int)local_24._4_4_ < DAT_00c0def0)) &&
             ((puVar21 = (uint *)((int)local_2c + (int)DAT_00c0deec), puVar21 != (uint *)0x0 &&
              ((piVar10[0xc] & 1 << ((char)*puVar21 - 1U & 0x1f)) != 0)))) {
            if (!bVar26) {
              local_1c = (uint *******)0x200;
              local_24._4_4_ = &DAT_0084480c;
              local_24._0_4_ = local_1b00;
              local_28 = (uint *******)0x52d209;
              SStr_AppendCapped();
            }
            local_24._4_4_ = puVar21[DAT_00c0e080 + 5];
            local_1c = (uint *******)0x200;
            local_24._0_4_ = local_1b00;
            local_28 = (uint *******)0x52d224;
            SStr_AppendCapped();
            bVar26 = false;
            if ((uint)*(byte *)((int)local_28[0x44] + 0x79) == *puVar21) {
              bVar6 = true;
            }
          }
          local_24._4_4_ = local_24._4_4_ + 1;
          local_2c = local_2c + 0x11;
        } while ((int)local_24._4_4_ < DAT_00c0def0);
        if (local_1b00[0] != '\0') {
          local_1c = (uint *******)0x0;
          local_24._4_4_ = 0x52d275;
          local_24._4_4_ = FrameScript_GetText();
          local_1c = (uint *******)0x400;
          local_24._0_4_ = local_500;
          local_28 = (uint *******)0x52d287;
          SStr_CopyCapped();
          local_1c = (uint *******)local_1b00;
          local_24._4_4_ = local_500;
          local_28 = (uint *******)local_2100;
          local_24._0_4_ = 0x200;
          local_2c = (uint *******)0x52d2a6;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0cf60;
          if (!bVar6) {
            local_24._4_4_ = &DAT_00c0d390;
          }
          local_24._0_4_ = local_2100;
          goto LAB_0052d2c1;
        }
      }
    }
  }
  iVar20 = piVar10[0xf];
  if (1 < iVar20) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52d2e3;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52d2f5;
    SStr_CopyCapped();
    local_24._4_4_ = local_500;
    local_28 = local_1500;
    local_24._0_4_ = 0x1000;
    local_2c = (uint *******)0x52d30e;
    local_1c = (uint *******)iVar20;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0d390;
    if (iVar20 <= *(int *)(*(int *)((int)local_28 + 0x110) + 0x70)) {
      local_24._4_4_ = &DAT_00c0cf60;
    }
    local_1c = (uint *******)0x0;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52d33d;
    GameTooltip_AppendLineLeftNull();
  }
  if (piVar10[0x10] != 0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52d363;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52d375;
    SStr_CopyCapped();
    iVar20 = piVar10[0x10];
    if ((iVar20 < 0) || (DAT_00c0d930 < iVar20)) {
      iVar20 = 0;
    }
    else {
      iVar20 = *(int *)(DAT_00c0d92c + iVar20 * 4);
    }
    local_1c = (uint *******)piVar10[0x11];
    if (local_1c == (uint *******)0x0) {
      if (iVar20 == 0) {
        pcVar16 = s_UNKNOWN_00838044;
      }
      else {
        pcVar16 = *(char **)(iVar20 + 0xc + DAT_00c0e080 * 4);
      }
      local_24._4_4_ = local_500;
      local_28 = local_1500;
      local_24._0_4_ = (uint *****)0x1000;
      local_2c = (uint *******)0x52d3fa;
      local_1c = (uint *******)pcVar16;
      SStr_PrintfVaStack();
    }
    else {
      if (iVar20 == 0) {
        local_24._4_4_ = s_UNKNOWN_00838044;
      }
      else {
        local_24._4_4_ = *(undefined4 *)(iVar20 + 0xc + DAT_00c0e080 * 4);
      }
      local_24._0_4_ = local_500;
      local_2c = local_1500;
      local_28 = (uint *******)0x1000;
      local_30 = (uint ******)0x52d3c7;
      SStr_PrintfVaStack();
    }
    local_1c = (uint *******)piVar10[0x10];
    local_24._4_4_ = (uint *******)0x52d409;
    iVar20 = ActivePlayer_FindU16StrideCAt848();
    if (iVar20 < 0) {
LAB_0052d460:
      bVar26 = false;
    }
    else {
      ppppuVar3 = (uint ****)*local_28[2];
      local_4c = (uint *******)local_28[2][1];
      local_1c = (uint *******)0x52d422;
      lVar27 = TheActivePlayerGetter();
      if (lVar27 == CONCAT44(local_4c,ppppuVar3)) {
        uVar11 = (uint)*(ushort *)(local_28[0x39a] + iVar20 * 3 + 0x213);
        if (uVar11 != 0) {
          uVar11 = uVar11 + *(ushort *)((int)local_28[0x39a] + iVar20 * 0xc + 0x852);
        }
      }
      else {
        uVar11 = 0;
      }
      bVar26 = true;
      if ((int)uVar11 < piVar10[0x11]) goto LAB_0052d460;
    }
    if ((piVar10[8] & 0x40000U) == 0) {
      local_24._4_4_ = &DAT_00c0cf60;
      if (!bVar26) {
        local_24._4_4_ = &DAT_00c0d390;
      }
LAB_0052d4f5:
      local_24._0_4_ = local_1500;
      local_1c = (uint *******)0x0;
      local_28 = (uint *******)0x52d4fd;
      GameTooltip_AppendLineLeftNull();
    }
    else if (-1 < iVar20) {
      ppppuVar3 = (uint ****)*local_28[2];
      local_4c = (uint *******)local_28[2][1];
      local_1c = (uint *******)0x52d48b;
      lVar27 = TheActivePlayerGetter();
      if (lVar27 == CONCAT44(local_4c,ppppuVar3)) {
        uVar11 = (uint)*(ushort *)(local_28[0x39a] + iVar20 * 3 + 0x213);
        if ((uVar11 != 0) &&
           (uVar11 + *(ushort *)((int)local_28[0x39a] + iVar20 * 0xc + 0x852) != 0)) {
          local_24._4_4_ = &DAT_00c0cf60;
          if (!bVar26) {
            local_24._4_4_ = &DAT_00c0d390;
          }
          goto LAB_0052d4f5;
        }
      }
    }
  }
  iVar20 = piVar10[0x47];
  if ((((-1 < iVar20) && (iVar20 <= DAT_00c0d78c)) &&
      (iVar20 = *(int *)(DAT_00c0d788 + iVar20 * 4), iVar20 != 0)) &&
     (*(int *)(iVar20 + 0xf4) == 0x24)) {
    if ((*(int *)(iVar20 + 0x148) == 5) || (*(int *)(iVar20 + 0x154) == 5)) {
      pppppuVar17 = (uint *****)local_28[0x44];
      if (*pppppuVar17 == (uint ****)0x0 && pppppuVar17[1] == (uint ****)0x0) {
        pppppuVar17 = pppppuVar17 + 2;
      }
      local_24._4_4_ = pppppuVar17[1];
      local_24._0_4_ = *pppppuVar17;
      local_1c = (uint *******)0x766;
      local_28 = (uint *******)0x52d59b;
      iVar14 = TheTypedLookup();
      pppppppuVar13 = *(uint ********)(iVar20 + 0x1b4);
      local_38 = pppppppuVar13;
      if (iVar14 == 0) goto LAB_0052d5e6;
      local_24._4_4_ = 0x52d5b2;
      local_1c = pppppppuVar13;
      cVar9 = Unit_TestSpellIdBitOrScan();
      if (cVar9 == '\0') goto LAB_0052d5ba;
    }
    else {
      local_1c = *(uint ********)(iVar20 + 0x1b4);
      local_24._4_4_ = 0x52d55e;
      cVar9 = Unit_TestSpellIdBitOrScan();
      if (cVar9 == '\0') {
        pppppppuVar13 = *(uint ********)(iVar20 + 0x1b4);
LAB_0052d5ba:
        local_24._4_4_ = (uint *******)0x52d5c0;
        local_1c = pppppppuVar13;
        cVar9 = Unit_SpellChainBitOrScan();
        if (cVar9 == '\0') goto LAB_0052d5e6;
      }
    }
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0d390;
    local_24._0_4_ = 0;
    local_28 = (uint *******)0x52d5da;
    local_24._0_4_ = FrameScript_GetText();
    local_28 = (uint *******)0x52d5e3;
    GameTooltip_AppendLineLeftNull();
  }
LAB_0052d5e6:
  iVar20 = piVar10[0x12];
  if (((iVar20 != 0) && (-1 < iVar20)) &&
     ((iVar20 <= DAT_00c0d78c && (iVar14 = *(int *)(DAT_00c0d788 + iVar20 * 4), iVar14 != 0)))) {
    local_24._4_4_ = 0x52d61d;
    local_1c = (uint *******)iVar20;
    cVar9 = Unit_TestSpellIdBitOrScan();
    if (cVar9 == '\0') {
      local_1c = (uint *******)piVar10[0x12];
      local_24._4_4_ = 0x52d630;
      cVar9 = Unit_SpellChainBitOrScan();
      bVar26 = false;
      if (cVar9 != '\0') goto LAB_0052d638;
    }
    else {
LAB_0052d638:
      bVar26 = true;
    }
    local_1c = *(uint ********)(iVar14 + 0x1e0 + DAT_00c0e080 * 4);
    local_24._4_4_ = 0;
    local_24._0_4_ = 0x52d659;
    local_24._4_4_ = FrameScript_GetText();
    local_28 = local_1500;
    local_24._0_4_ = 0x1000;
    local_2c = (uint *******)0x52d66b;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0cf60;
    if (!bVar26) {
      local_24._4_4_ = &DAT_00c0d390;
    }
    local_1c = (uint *******)0x0;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52d691;
    GameTooltip_AppendLineLeftNull();
  }
  iVar20 = piVar10[0x13];
  if (iVar20 != 0) {
    bVar2 = *(byte *)((int)local_28[0x39a] + 0x102b);
    local_24._4_4_ = 0x52d6b7;
    local_1c = (uint *******)iVar20;
    local_1c = (uint *******)Player_C_LocalizePvpRank();
    local_24._4_4_ = 0;
    local_24._0_4_ = 0x52d6c7;
    local_24._4_4_ = FrameScript_GetText();
    local_28 = local_1500;
    local_24._0_4_ = 0x1000;
    local_2c = (uint *******)0x52d6d9;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0cf60;
    if ((int)(uint)bVar2 < iVar20) {
      local_24._4_4_ = &DAT_00c0d390;
    }
    local_1c = (uint *******)0x0;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52d6ff;
    GameTooltip_AppendLineLeftNull();
  }
  iVar20 = piVar10[0x14];
  if (iVar20 != 0) {
    ppppuVar3 = (uint ****)local_28[0x39a][0x40d];
    local_24._4_4_ = s_PVP_MEDAL_d_0084e32c;
    local_28 = local_500;
    local_24._0_4_ = 0x400;
    local_2c = (uint *******)0x52d740;
    local_1c = (uint *******)iVar20;
    SStr_PrintfVaStack();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52d753;
    local_1c = (uint *******)FrameScript_GetText();
    local_24._4_4_ = 0;
    local_24._0_4_ = 0x52d763;
    local_24._4_4_ = FrameScript_GetText();
    local_28 = local_1500;
    local_24._0_4_ = 0x1000;
    local_2c = (uint *******)0x52d775;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0cf60;
    if (((uint)ppppuVar3 & 1 << ((char)iVar20 - 1U & 0x1f)) == 0) {
      local_24._4_4_ = &DAT_00c0d390;
    }
    local_1c = (uint *******)0x0;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52d79b;
    GameTooltip_AppendLineLeftNull();
  }
  if (piVar10[0x15] != 0) {
    iVar14 = piVar10[0x16];
    local_1c = (uint *******)0x52d7ae;
    iVar15 = Faction_IndexedBarSum();
    iVar20 = *(int *)(&DAT_0080928c + iVar14 * 4);
    iVar25 = piVar10[0x15];
    if ((iVar25 < 0) || (DAT_00c0dd54 < iVar25)) {
      iVar25 = 0;
    }
    else {
      iVar25 = *(int *)(DAT_00c0dd50 + iVar25 * 4);
    }
    local_1c = (uint *******)(iVar14 + 1);
    local_24._4_4_ = s_FACTION_STANDING_LABEL_d_0084b5dc;
    local_28 = local_500;
    local_24._0_4_ = 0x400;
    local_2c = (uint *******)0x52d7ed;
    SStr_PrintfVaStack();
    if (iVar25 == 0) {
      pcVar16 = s_UNKNOWN_00838044;
    }
    else {
      pcVar16 = *(char **)(iVar25 + 0x4c + DAT_00c0e080 * 4);
    }
    local_1c = local_500;
    local_24._4_4_ = 0x52d814;
    local_1c = (uint *******)Unit_C_FrameScriptTextByByte7a();
    local_24._0_4_ = 0;
    local_28 = (uint *******)0x52d825;
    local_24._4_4_ = pcVar16;
    local_24._0_4_ = FrameScript_GetText();
    local_2c = local_1500;
    local_28 = (uint *******)0x1000;
    local_30 = (uint ******)0x52d837;
    SStr_PrintfVaStack();
    local_24._4_4_ = &DAT_00c0cf60;
    if (iVar15 < iVar20) {
      local_24._4_4_ = &DAT_00c0d390;
    }
    local_1c = (uint *******)0x0;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52d85d;
    GameTooltip_AppendLineLeftNull();
  }
  iVar20 = piVar10[0x70];
  local_94[0] = '\0';
  local_94[1] = '\0';
  local_94[2] = '\0';
  local_94[3] = '\0';
  local_94[4] = '\0';
  local_94[5] = '\0';
  local_94[6] = '\0';
  local_94[7] = '\0';
  local_94[8] = '\0';
  local_94[9] = '\0';
  local_94[10] = '\0';
  local_94[0xb] = '\0';
  local_94[0xc] = '\0';
  local_94[0xd] = '\0';
  local_94[0xe] = '\0';
  local_94[0xf] = '\0';
  local_24._4_4_ = (uint *******)0x0;
  local_38 = (uint *******)0x0;
  local_44 = (uint *******)0x0;
  local_34 = (uint *******)0x0;
  local_94[0x10] = 0;
  if (iVar20 != 0) {
    if ((iVar20 < 0) || (DAT_00c0dbc4 < iVar20)) {
      local_24._4_4_ = (uint *******)0x0;
    }
    else {
      local_24._4_4_ = *(undefined4 *)(DAT_00c0dbc0 + iVar20 * 4);
    }
  }
  uVar5 = local_24._4_4_;
  local_24._0_4_ = (uint ******)0x0;
  if (param_8 != (uint ******)0x0 || param_9 != (uint *******)0x0) {
    local_1c = (uint *******)0x79e;
    local_24._4_4_ = param_9;
    local_24._0_4_ = param_8;
    local_28 = (uint *******)0x52d8cd;
    local_24._0_4_ = TheTypedLookup();
  }
  if ((uint *******)uVar5 != (uint *******)0x0) {
    uVar11 = 0;
    local_2c = (uint *******)(local_24._4_4_ + 0x28);
    do {
      if ((uint *******)*local_2c != (uint *******)0x0) {
        local_44 = (uint *******)((int)local_44 + 1);
        if ((uint ******)local_24._0_4_ == (uint ******)0x0) {
          local_1c = (uint *******)0x1;
          local_24._0_4_ = (uint ******)0x52d93a;
          local_24._4_4_ = *local_2c;
          iVar20 = Bag_C_FindItemFixedPred();
          local_94[uVar11] = iVar20 != 0;
        }
        else {
          iVar20 = 0;
          do {
            local_24._4_4_ = (uint *******)0x52d909;
            local_1c = (uint *******)iVar20;
            iVar14 = Player_C_VisibleItemSlot();
            if ((iVar14 != 0) && (*(uint *******)(iVar14 + 8) == *local_2c)) {
              local_94[uVar11] = '\x01';
              break;
            }
            iVar20 = iVar20 + 1;
          } while (iVar20 < 0x13);
        }
        if (local_94[uVar11] != '\0') {
          local_34 = (uint *******)((int)local_34 + 1);
        }
      }
      uVar11 = uVar11 + 1;
      local_2c = local_2c + 1;
    } while (uVar11 < 0x11);
    local_1c = (uint *******)local_24._4_4_;
    local_24._4_4_ = (uint *******)0x52d96f;
    local_38 = (uint *******)Player_C_MeetsItemSetSkill();
  }
  piVar12 = piVar10 + 0x51;
  local_60 = (uint ****)(-0x11c - (int)piVar10);
  local_58 = 5;
  local_74 = (uint ****)piVar12;
  do {
    iVar20 = piVar12[-10];
    local_54 = piVar12;
    ppppppuVar23 = local_3c;
    if (((0 < iVar20) && (iVar20 <= DAT_00c0d78c)) &&
       (local_40 = *(uint *****)(DAT_00c0d788 + iVar20 * 4), local_40 != (uint ****)0x0)) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = (uint *******)0x1;
      local_24._0_4_ = (uint ******)0x0;
      local_28 = (uint *******)0x0;
      local_2c = (uint *******)0x0;
      local_30 = (uint ******)0x400;
      local_34 = (uint *******)0x52da29;
      Spell_ExpandDescText();
      ppppppuVar23 = local_3c;
      if ((char)local_500[0] != '\0') {
        iVar20 = piVar12[-5];
        if (iVar20 == 0) {
          local_1c = local_500;
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52dad0;
          local_24._4_4_ = FrameScript_GetText();
LAB_0052dae2:
          local_2c = local_1500;
          local_24._0_4_ = s__s__s_0082ef08;
          local_28 = (uint *******)0x1000;
          local_30 = (uint ******)0x52dae7;
          SStr_PrintfVaStack();
        }
        else {
          if (iVar20 == 1) {
            local_1c = local_500;
            local_24._4_4_ = 0;
            local_24._0_4_ = 0x52daa6;
            local_24._4_4_ = FrameScript_GetText();
            goto LAB_0052dae2;
          }
          if (iVar20 == 2) {
            local_1c = local_500;
            local_24._4_4_ = 0;
            local_24._0_4_ = 0x52da7c;
            local_24._4_4_ = FrameScript_GetText();
            goto LAB_0052dae2;
          }
          local_1c = (uint *******)0x1000;
          local_24._4_4_ = local_500;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52da61;
          SStr_CopyCapped();
        }
        puVar22 = (undefined4 *)0x0;
        local_3c = (uint ******)0x0;
        if (local_40[0x3d] == (uint ***)0x24) {
          pppuVar4 = local_40[0x6d];
          if (((int)pppuVar4 < 0) || (DAT_00c0d78c < (int)pppuVar4)) {
            puVar22 = (undefined4 *)0x0;
            goto LAB_0052db35;
          }
          puVar22 = *(undefined4 **)(DAT_00c0d788 + (int)pppuVar4 * 4);
          if ((puVar22 == (undefined4 *)0x0) || (puVar22[0x3d] != 0x18)) goto LAB_0052db35;
          local_3c = (uint ******)0x1;
          local_24._4_4_ = &DAT_00c0cf60;
        }
        else {
LAB_0052db35:
          local_24._4_4_ = &DAT_00c0d3ac;
        }
        local_1c = (uint *******)0x1;
        local_24._0_4_ = local_1500;
        local_28 = (uint *******)0x52db4e;
        GameTooltip_AppendLineLeftNull();
        if ((uint ******)local_24._0_4_ != (uint ******)0xffffffff) {
          local_1c = (uint *******)
                     ((local_24._0_4_ ^ (int)local_24._0_4_ >> 0x1f) - ((int)local_24._0_4_ >> 0x1f)
                     );
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52db6a;
          local_24._4_4_ = FrameScript_GetText();
          local_28 = local_1500;
          local_24._0_4_ = 0x1000;
          local_2c = (uint *******)0x52db7c;
          SStr_PrintfVaStack();
          local_1c = (uint *******)0x0;
          local_24._4_4_ = &DAT_00c0cf60;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52db94;
          GameTooltip_AppendLineLeftNull();
        }
        ppppppuVar23 = local_3c;
        if ((puVar22 != (undefined4 *)0x0) && (local_3c != (uint ******)0x0)) {
          local_3c = (uint ******)puVar22[0x67];
          local_1c = (uint *******)0x0;
          local_24._4_4_ = (uint *******)0x0;
          local_24._0_4_ = 1;
          local_28 = (uint *******)0x0;
          local_2c = (uint *******)0x0;
          local_30 = (uint ******)0x0;
          local_34 = (uint *******)&local_80;
          local_80 = (uint *****)0x0;
          local_7c = 0;
          local_70 = (uint *****)0x0;
          local_6c = 0;
          local_38 = (uint *******)&local_70;
          local_40 = (uint ****)0x52dbd3;
          Tooltip_SetItem();
          local_2c = (uint *******)(puVar22 + 0x32);
          local_24._0_4_ = (uint ******)0x1;
          local_40 = (uint ****)0x0;
          local_1500[0]._0_1_ = '\0';
          local_3c = (uint ******)0x8;
          do {
            if (0 < (int)local_2c[-8]) {
              local_50 = (uint ******)*puVar22;
              local_4c = (uint *******)((int)local_50 >> 0x1f | 0xb0000000);
              local_1c = (uint *******)0x1;
              local_24._4_4_ = (uint *******)0x1;
              local_24._0_4_ = Tooltip_SetItemAndReflow;
              local_28 = &local_50;
              local_30 = (uint ******)0x52dc2c;
              local_2c = (uint *******)local_2c[-8];
              iVar20 = ItemStats_GetOrQuery();
              if (iVar20 == 0) {
                local_40 = (uint ****)0x1;
              }
              else {
                if ((uint ******)local_24._0_4_ == (uint ******)0x0) {
                  local_1c = (uint *******)0x1000;
                  local_24._4_4_ = &DAT_0084480c;
                  local_24._0_4_ = local_1500;
                  local_28 = (uint *******)0x52dc64;
                  SStr_AppendCapped();
                }
                local_1c = (uint *******)*local_2c;
                if ((int)local_1c < 2) {
                  local_24._4_4_ = *(undefined4 *)(iVar20 + 8);
                  local_1c = (uint *******)0x400;
                  local_24._0_4_ = local_500;
                  local_28 = (uint *******)0x52dca3;
                  SStr_CopyCapped();
                }
                else {
                  local_24._4_4_ = *(undefined4 *)(iVar20 + 8);
                  local_24._0_4_ = s__s___d__00854b30;
                  local_2c = local_500;
                  local_28 = (uint *******)0x400;
                  local_30 = (uint ******)0x52dc89;
                  SStr_PrintfVaStack();
                }
                local_1c = (uint *******)0x1000;
                local_24._4_4_ = local_500;
                local_24._0_4_ = local_1500;
                local_28 = (uint *******)0x52dcbb;
                SStr_AppendCapped();
              }
            }
            local_2c = local_2c + 1;
            local_3c = (uint ******)((int)local_3c + -1);
          } while (local_3c != (uint ******)0x0);
          ppppppuVar23 = (uint ******)0x0;
          if (((uint ******)local_24._0_4_ == (uint ******)0x0) && (local_40 == (uint ****)0x0)) {
            local_1c = local_1500;
            local_24._4_4_ = 0;
            local_24._0_4_ = 0x52dcf5;
            local_24._4_4_ = FrameScript_GetText();
            local_28 = local_500;
            local_24._0_4_ = 0x400;
            local_2c = (uint *******)0x52dd07;
            SStr_PrintfVaStack();
            local_2c = local_500;
            local_30 = (uint ******)&DAT_00854de4;
            local_38 = local_1900;
            local_34 = (uint *******)0x400;
            local_3c = (uint ******)0x52dd24;
            SStr_PrintfVaStack();
            local_1c = (uint *******)0x1;
            local_24._4_4_ = &DAT_00c0cf60;
            local_24._0_4_ = local_1900;
            local_28 = (uint *******)0x52dd3d;
            GameTooltip_AppendLineLeftNull();
            ppppppuVar23 = local_3c;
          }
        }
      }
    }
    local_3c = ppppppuVar23;
    pppppppuVar13 = (uint *******)local_24._4_4_;
    piVar12 = local_54 + 1;
    local_58 = local_58 + -1;
  } while (local_58 != 0);
  local_54 = piVar12;
  if ((uint *******)local_24._4_4_ != (uint *******)0x0) {
    local_1c = (uint *******)0x1;
    local_24._4_4_ = &DAT_00c0d3e8;
    local_24._0_4_ = &DAT_00854b2c;
    local_28 = (uint *******)0x52dd74;
    GameTooltip_AppendLineLeftNull();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52dd83;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52dd95;
    SStr_CopyCapped();
    local_1c = local_44;
    local_24._0_4_ = *(uint *******)((undefined4)pppppppuVar13 + DAT_00c0e080 + 1);
    local_24._4_4_ = local_34;
    local_28 = local_500;
    local_30 = (uint ******)local_1500;
    local_2c = (uint *******)0x1000;
    local_34 = (uint *******)0x52ddc0;
    SStr_PrintfVaStack();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0d3e8;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52ddd8;
    GameTooltip_AppendLineLeftNull();
    if (*(uint *******)((undefined4)pppppppuVar13 + 0x2b) != (uint ******)0x0) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52de04;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52de16;
      SStr_CopyCapped();
      ppppppuVar23 = *(uint *******)((undefined4)pppppppuVar13 + 0x2b);
      if (((int)ppppppuVar23 < 0) || (DAT_00c0d930 < (int)ppppppuVar23)) {
        iVar20 = 0;
      }
      else {
        iVar20 = *(int *)(DAT_00c0d92c + (int)ppppppuVar23 * 4);
      }
      local_1c = *(uint ********)((undefined4)pppppppuVar13 + 0x2c);
      if (local_1c == (uint *******)0x0) {
        if (iVar20 == 0) {
          pcVar16 = s_UNKNOWN_00838044;
        }
        else {
          pcVar16 = *(char **)(iVar20 + 0xc + DAT_00c0e080 * 4);
        }
        local_24._4_4_ = local_500;
        local_28 = local_1500;
        local_24._0_4_ = (char *)0x1000;
        local_2c = (uint *******)0x52dea1;
        local_1c = (uint *******)pcVar16;
        SStr_PrintfVaStack();
      }
      else {
        if (iVar20 == 0) {
          local_24._4_4_ = s_UNKNOWN_00838044;
        }
        else {
          local_24._4_4_ = *(undefined4 *)(iVar20 + 0xc + DAT_00c0e080 * 4);
        }
        local_24._0_4_ = local_500;
        local_2c = local_1500;
        local_28 = (uint *******)0x1000;
        local_30 = (uint ******)0x52de6e;
        SStr_PrintfVaStack();
      }
      local_1c = *(uint ********)((undefined4)pppppppuVar13 + 0x2b);
      local_24._4_4_ = 0x52deb3;
      iVar20 = ActivePlayer_FindU16StrideCAt848();
      if (iVar20 < 0) {
LAB_0052df0e:
        local_24._4_4_ = &DAT_00c0d390;
      }
      else {
        uVar5 = **(undefined4 **)((int)local_28 + 8);
        local_4c = (uint *******)(*(undefined4 **)((int)local_28 + 8))[1];
        local_1c = (uint *******)0x52decc;
        lVar27 = TheActivePlayerGetter();
        if (lVar27 == CONCAT44(local_4c,uVar5)) {
          uVar11 = (uint)*(ushort *)(*(int *)((int)local_28 + 0xe68) + (iVar20 * 3 + 0x213) * 4);
          if (uVar11 != 0) {
            uVar11 = uVar11 + *(ushort *)(*(int *)((int)local_28 + 0xe68) + iVar20 * 0xc + 0x852);
          }
        }
        else {
          uVar11 = 0;
        }
        piVar12 = (int *)(local_24._4_4_ + 0xb0);
        local_24._4_4_ = &DAT_00c0cf60;
        if ((int)uVar11 < *piVar12) goto LAB_0052df0e;
      }
      local_1c = (uint *******)0x0;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52df25;
      GameTooltip_AppendLineLeftNull();
      pppppppuVar13 = (uint *******)local_24._4_4_;
    }
    local_44 = pppppppuVar13 + 10;
    uVar11 = 0;
    do {
      if (*local_44 != (uint ******)0x0) {
        local_1c = (uint *******)0x1;
        local_50 = (uint ******)0x0;
        local_4c = (uint *******)0x0;
        local_24._4_4_ = 1;
        local_24._0_4_ = Tooltip_SetItemAndReflow;
        local_28 = &local_50;
        local_30 = (uint ******)0x52df5f;
        local_2c = (uint *******)*local_44;
        puVar22 = (undefined4 *)ItemNameCache_GetOrQuery();
        if (puVar22 != (undefined4 *)0x0) {
          local_1c = (uint *******)*puVar22;
          local_24._4_4_ = &DAT_00854b14;
          local_28 = local_1500;
          local_24._0_4_ = 0x1000;
          local_2c = (uint *******)0x52df7c;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0d368;
          if (local_94[uVar11] == '\0') {
            local_24._4_4_ = &DAT_00c0d3c4;
          }
          local_1c = (uint *******)0x0;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52dfa6;
          GameTooltip_AppendLineLeftNull();
        }
      }
      uVar11 = uVar11 + 1;
      local_44 = local_44 + 1;
    } while (uVar11 < 0x11);
    local_1c = (uint *******)0x1;
    local_24._4_4_ = &DAT_00c0d3e8;
    local_24._0_4_ = &DAT_00854b2c;
    local_28 = (uint *******)0x52dfcd;
    GameTooltip_AppendLineLeftNull();
    uVar11 = 0;
    do {
      *(char *)((int)&local_70 + uVar11) = (char)uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar11 < 8);
    local_1c = (uint *******)CompareByteRanks_DAT_00c0d3e4_Off8c;
    local_24._4_4_ = 1;
    local_28 = (uint *******)&local_70;
    local_24._0_4_ = &DAT_00000008;
    local_2c = (uint *******)0x52dff2;
    DAT_00c0d3e4 = pppppppuVar13;
    CRT_qsort();
    local_24._4_4_ = (uint *******)0x0;
    do {
      uVar11 = (uint)*(byte *)((int)&local_70 + local_24._4_4_);
      ppppppuVar23 = pppppppuVar13[uVar11 + 0x1b];
      if ((((ppppppuVar23 != (uint ******)0x0) && (-1 < (int)ppppppuVar23)) &&
          ((int)ppppppuVar23 <= DAT_00c0d78c)) &&
         (*(int *)(DAT_00c0d788 + (int)ppppppuVar23 * 4) != 0)) {
        local_1c = (uint *******)0x0;
        local_24._4_4_ = 1;
        local_24._0_4_ = 0;
        local_28 = (uint *******)0x0;
        local_2c = (uint *******)0x0;
        local_30 = (uint ******)0x400;
        local_34 = (uint *******)0x52e053;
        Spell_ExpandDescText();
        if ((local_38 == (uint *******)0x0) || ((int)local_34 < (int)pppppppuVar13[uVar11 + 0x23]))
        {
          local_24._4_4_ = pppppppuVar13[uVar11 + 0x23];
          local_1c = local_500;
          local_24._0_4_ = 0;
          local_28 = (uint *******)0x52e0bf;
          local_24._0_4_ = FrameScript_GetText();
          local_2c = local_1500;
          local_28 = (uint *******)0x1000;
          local_30 = (uint ******)0x52e0d1;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0d3c4;
        }
        else {
          local_1c = local_500;
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52e07c;
          local_24._4_4_ = FrameScript_GetText();
          local_28 = local_1500;
          local_24._0_4_ = 0x1000;
          local_2c = (uint *******)0x52e08e;
          SStr_PrintfVaStack();
          local_24._4_4_ = &DAT_00c0d3ac;
        }
        local_24._0_4_ = local_1500;
        local_1c = (uint *******)0x1;
        local_28 = (uint *******)0x52e0ea;
        GameTooltip_AppendLineLeftNull();
      }
      local_24._4_4_ = local_24._4_4_ + 1;
    } while ((uint)local_24._4_4_ < &DAT_00000008);
  }
  pppppppuVar13 = local_1c;
  if ((local_1c[0x110] != (uint ******)0x0) &&
     (pppppppuVar18 = local_1c + 0x102, *pppppppuVar18 != (uint ******)0x0)) {
    local_1c = (uint *******)0x1;
    local_24._4_4_ = 0;
    local_24._0_4_ = s_ITEM_COOLDOWN_TIME_00854adc;
    local_2c = (uint *******)0x52e12b;
    local_28 = (uint *******)*pppppppuVar18;
    FormatDurationMilliseconds();
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52e140;
    GameTooltip_AppendLineLeftNull();
    local_48 = (uint ******)0x1;
  }
  if (param_4 != (uint ******)0x0) {
    pppppppuVar13[0x34] = (uint ******)0x1;
    local_1c = (uint *******)0x52e162;
    (*(code *)(*pppppppuVar13)[0x22])();
    return (int)local_48;
  }
  local_1c = (uint *******)piVar10[0x66];
  if ((local_1c != (uint *******)0x0) && (*(char *)local_1c != '\0')) {
    local_24._4_4_ = &DAT_00854ad4;
    local_28 = local_1500;
    local_24._0_4_ = 0x1000;
    local_2c = (uint *******)0x52e199;
    SStr_PrintfVaStack();
    local_1c = (uint *******)0x1;
    local_24._4_4_ = &DAT_00c0d3e8;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52e1b1;
    GameTooltip_AppendLineLeftNull();
  }
  ppppppuVar23 = local_30;
  if (local_5c == 0) {
    if (local_30 != (uint ******)0x0) {
      local_50 = (uint ******)local_30[0x45][4];
      local_4c = (uint *******)local_30[0x45][5];
LAB_0052e1e1:
      if (local_50 != (uint ******)0x0 || local_4c != (uint *******)0x0) {
        local_1c = (uint *******)0x1;
        local_24._4_4_ = pppppppuVar13;
        local_24._0_4_ = Tooltip_SetItemAndReflow;
        local_28 = &local_50;
        local_34 = (uint *******)0x52e209;
        local_30 = local_50;
        local_2c = local_4c;
        local_1c = (uint *******)NameCache_GetOrQuery();
        if (local_1c != (uint *******)0x0) {
          if ((ppppppuVar23 == (uint ******)0x0) || (ppppppuVar23[0x45][0x27] == (uint ****)0x0))
          goto LAB_0052e2ab;
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52e235;
          local_24._4_4_ = FrameScript_GetText();
          goto LAB_0052e2c3;
        }
      }
      goto LAB_0052e2e0;
    }
    if (pppppppuVar13[0x110] != (uint ******)0x0) {
      local_50 = pppppppuVar13[0x104];
      local_4c = (uint *******)pppppppuVar13[0x105];
      goto LAB_0052e1e1;
    }
  }
  else {
    if (local_30 == (uint ******)0x0) {
      if (pppppppuVar13[0x110] == (uint ******)0x0) goto LAB_0052e376;
      local_50 = pppppppuVar13[0x106];
      local_4c = (uint *******)pppppppuVar13[0x107];
    }
    else {
      local_50 = (uint ******)local_30[0x45][6];
      local_4c = (uint *******)local_30[0x45][7];
    }
    if (local_50 != (uint ******)0x0 || local_4c != (uint *******)0x0) {
      local_1c = (uint *******)0x1;
      local_24._4_4_ = pppppppuVar13;
      local_24._0_4_ = Tooltip_SetItemAndReflow;
      local_28 = &local_50;
      local_34 = (uint *******)0x52e2a2;
      local_30 = local_50;
      local_2c = local_4c;
      local_1c = (uint *******)NameCache_GetOrQuery();
      if (local_1c != (uint *******)0x0) {
LAB_0052e2ab:
        local_24._4_4_ = 0;
        local_24._0_4_ = 0x52e2b6;
        local_24._4_4_ = FrameScript_GetText();
LAB_0052e2c3:
        local_28 = local_1500;
        local_24._0_4_ = 0x1000;
        local_2c = (uint *******)0x52e2c8;
        SStr_PrintfVaStack();
        local_1c = (uint *******)0x0;
        local_24._0_4_ = local_1500;
        local_24._4_4_ = &DAT_00c0cf60;
        local_28 = (uint *******)0x52e2e0;
        GameTooltip_AppendLineLeftNull();
      }
    }
LAB_0052e2e0:
    if (ppppppuVar23 != (uint ******)0x0) {
      if ((pppppppuVar13[0x110] != (uint ******)0x0) ||
         ((((piVar10[8] & 4U) == 0 ||
           ((piVar10[0x6b] != 0 && (((uint)ppppppuVar23[0x45][0xf] & 4) == 0)))) &&
          (((piVar10[8] & 0x200U) == 0 || (((uint)ppppppuVar23[0x45][0xf] & 8) == 0)))))) {
        local_1c = (uint *******)0x0;
        local_24._4_4_ = (uint *******)0x52e344;
        iVar20 = (*(code *)(*ppppppuVar23)[0x1d])();
        if ((iVar20 == 0) && (ppppppuVar23[0x45][0x27] == (uint ****)0x0)) goto LAB_0052e376;
      }
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0d3ac;
      local_24._0_4_ = 0;
      local_28 = (uint *******)0x52e36e;
      local_24._0_4_ = FrameScript_GetText();
      local_28 = (uint *******)0x52e376;
      GameTooltip_AppendLineLeftNull();
    }
  }
LAB_0052e376:
  if ((*param_3 == 0 && param_3[1] == 0) || (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0)) {
LAB_0052e4d8:
    pppppppuVar13[0x34] = (uint ******)0x1;
    local_1c = (uint *******)0x52e4ec;
    (*(code *)(*pppppppuVar13)[0x22])();
    return (int)local_48;
  }
  local_1c = (uint *******)0x52e39b;
  iVar20 = InterfaceCursor_GetMode();
  ppppppuVar8 = local_30;
  if (iVar20 == 0x11) goto LAB_0052e4d8;
  if (ppppppuVar23 != (uint ******)0x0) {
    if (((uint *****)local_30[0x45][2] == *local_28[2]) &&
       ((uint *****)local_30[0x45][3] == local_28[2][1])) {
      local_64 = *local_30[2];
      local_60 = local_30[2][1];
      pppppuVar17 = (uint *****)0x0;
      if (local_28[0x74e] != (uint ******)0x0) {
        pppppuVar19 = (uint *****)local_28[0x74f];
        do {
          if ((*pppppuVar19 == local_64) && (pppppuVar19[1] == local_60)) {
            if (0x16 < (int)pppppuVar17) goto LAB_0052e418;
            break;
          }
          pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
          pppppuVar19 = pppppuVar19 + 2;
        } while (pppppuVar17 < local_28[0x74e]);
      }
      goto LAB_0052e4b5;
    }
  }
LAB_0052e418:
  ppppppuVar23 = (uint ******)piVar10[10];
  if (ppppppuVar23 == (uint ******)0x0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = 0;
    local_28 = (uint *******)0x52e4ac;
    local_24._0_4_ = FrameScript_GetText();
    local_28 = (uint *******)0x52e4b5;
    GameTooltip_AppendLineLeftNull();
  }
  else {
    if (local_30 != (uint ******)0x0) {
      if ((int)*local_74 < -1) {
        ppppppuVar23 = (uint ******)(((int)local_30[0x45][10] * (int)ppppppuVar23) / (int)*local_74)
        ;
      }
      local_1c = (uint *******)0x52e44f;
      iVar20 = Item_C_DurabilityRepairCost();
      if (iVar20 < (int)ppppppuVar23) {
        if (iVar20 != 0) {
          ppppppuVar23 = (uint ******)((int)ppppppuVar23 - iVar20);
        }
      }
      else {
        ppppppuVar23 = (uint ******)0x1;
      }
      if (1 < (int)ppppppuVar8[0x45][8]) {
        ppppppuVar23 = (uint ******)((int)ppppppuVar8[0x45][8] * (int)ppppppuVar23);
      }
    }
    if (local_1c[0x115] != (uint ******)0x0) {
      local_24._4_4_ = &DAT_00835154;
      local_28 = local_1c;
      local_2c = (uint *******)0x52e491;
      local_24._0_4_ = local_1c + 0x115;
      local_1c = (uint *******)ppppppuVar23;
      thunk_FrameScript_PushObjectCallFormatted();
    }
  }
LAB_0052e4b5:
  pppppuVar17 = (uint *****)*local_1c;
  local_1c[0x34] = (uint ******)0x1;
  local_1c = (uint *******)0x52e4ca;
  (*(code *)pppppuVar17[0x22])();
  return (int)local_48;
code_r0x0052c828:
  iVar20 = iVar20 + 1;
  piVar12 = piVar12 + 1;
  if (6 < iVar20) goto code_r0x0052c831;
  goto LAB_0052c820;
code_r0x0052c831:
  pppppppuVar13 = local_1c;
  if (piVar10[0x3e] != 0) {
    local_1c = (uint *******)0x0;
    local_24._4_4_ = 0x52c848;
    local_24._4_4_ = FrameScript_GetText();
    local_1c = (uint *******)0x400;
    local_24._0_4_ = local_500;
    local_28 = (uint *******)0x52c85a;
    SStr_CopyCapped();
    uVar11 = piVar10[0x3e];
    local_1c = (uint *******)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f));
    local_24._0_4_ = local_500;
    local_24._4_4_ = SEXT14((char)(((int)uVar11 < 1) * '\x02' + '+'));
    local_2c = local_1500;
    local_28 = (uint *******)0x1000;
    local_30 = (uint ******)0x52c88d;
    SStr_PrintfVaStack();
    pppppppuVar13 = local_1c;
    local_1c = (uint *******)0x0;
    local_24._4_4_ = &DAT_00c0cf60;
    local_24._0_4_ = local_1500;
    local_28 = (uint *******)0x52c8a8;
    GameTooltip_AppendLineLeftNull();
  }
LAB_0052c991:
  if ((local_5c != 0) ||
     ((local_30 == (uint ******)0x0 && (pppppppuVar13[0x110] == (uint ******)0x0)))) {
    if (piVar10[0x6e] != 0) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0d3ac;
      local_24._0_4_ = 0;
      local_28 = (uint *******)0x52cc53;
      local_24._0_4_ = FrameScript_GetText();
      local_28 = (uint *******)0x52cc5b;
      GameTooltip_AppendLineLeftNull();
    }
    goto LAB_0052cc5b;
  }
  local_34 = pppppppuVar13 + 0xf4;
  local_24._4_4_ = (uint *******)0x0;
  local_2c = (uint *******)0x48;
  do {
    pppppppuVar13 = local_2c;
    ppppppuVar23 = local_30;
    if (local_30 == (uint ******)0x0) {
      ppppppuVar23 = *local_34;
    }
    else {
      local_1c = (uint *******)0x52c9e0;
      uVar11 = (*(code *)*local_30[0x44])();
      if ((uVar11 & 0x2000) == 0) {
        ppppppuVar23 = *(uint *******)((int)(ppppppuVar23[0x45] + -2) + (int)pppppppuVar13);
      }
      else {
        ppppppuVar23 = (uint ******)0x0;
      }
    }
    ppppppuVar8 = local_30;
    if ((((ppppppuVar23 != (uint ******)0x0) &&
         (iVar20 = ((uint)ppppppuVar23 ^ (int)ppppppuVar23 >> 0x1f) - ((int)ppppppuVar23 >> 0x1f),
         -1 < iVar20)) && (iVar20 <= DAT_00c0d7dc)) &&
       (iVar20 = *(int *)(DAT_00c0d7d8 + iVar20 * 4), iVar20 != 0)) {
      local_3c = DAT_00c0cf60;
      if ((int)pppppppuVar13 < 0x60) {
        piVar12 = &DAT_00c0d3ac;
        if ((int)ppppppuVar23 < 1) {
          piVar12 = &DAT_00c0d398;
        }
        local_3c = (uint ******)*piVar12;
      }
      if (local_30 == (uint ******)0x0) {
LAB_0052ca8b:
        local_24._4_4_ = *(undefined4 *)(iVar20 + 0x34 + DAT_00c0e080 * 4);
        local_1c = (uint *******)0x1000;
        local_24._0_4_ = local_1500;
        local_28 = (uint *******)0x52caa6;
        SStr_CopyCapped();
      }
      else {
        local_1c = (uint *******)local_24._4_4_;
        local_24._4_4_ = 0x52ca5b;
        local_28 = (uint *******)Item_C_SlotDurationMsLeft();
        if (local_28 == (uint *******)0x0) goto LAB_0052ca8b;
        local_24._4_4_ = *(undefined4 *)(iVar20 + 0x34 + DAT_00c0e080 * 4);
        local_1c = (uint *******)0x1;
        local_24._0_4_ = s_ITEM_ENCHANT_TIME_LEFT_00854c1c;
        local_2c = (uint *******)0x52ca82;
        FormatDurationMilliseconds();
        local_48 = (uint ******)0x1;
      }
      if (ppppppuVar8 != (uint ******)0x0) {
        local_1c = (uint *******)0x52cabe;
        uVar11 = (*(code *)*ppppppuVar8[0x44])();
        pppppppuVar13 = local_2c;
        if (((uVar11 & 0x2000) == 0) && (*(int *)((int)local_2c + (int)ppppppuVar8[0x45]) != 0)) {
          local_1c = (uint *******)0x52cad5;
          uVar11 = (*(code *)*ppppppuVar8[0x44])();
          if ((uVar11 & 0x2000) == 0) {
            local_1c = *(uint ********)((int)pppppppuVar13 + (int)ppppppuVar8[0x45]);
          }
          else {
            local_1c = (uint *******)0x0;
          }
          local_24._4_4_ = 0;
          local_24._0_4_ = 0x52caf1;
          local_24._4_4_ = FrameScript_GetText();
          local_28 = local_c0;
          local_24._0_4_ = 0x40;
          local_2c = (uint *******)0x52cb00;
          SStr_PrintfVaStack();
          local_2c = local_c0;
          local_30 = (uint ******)s___s__00854820;
          local_38 = local_500;
          local_34 = (uint *******)0x400;
          local_3c = (uint ******)0x52cb1d;
          SStr_PrintfVaStack();
          local_1c = (uint *******)0x1000;
          local_24._4_4_ = local_500;
          local_24._0_4_ = local_1500;
          local_28 = (uint *******)0x52cb38;
          SStr_AppendCapped();
        }
      }
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &local_3c;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52cb4d;
      GameTooltip_AppendLineLeftNull();
      pppppppuVar13 = local_2c;
    }
    pppppppuVar18 = local_1c;
    local_2c = pppppppuVar13 + 3;
    local_24._4_4_ = local_24._4_4_ + 1;
    local_34 = local_34 + 1;
  } while ((int)local_2c < 0x9c);
  if (local_1c[0x110] != (uint ******)0x0) {
    ppppppuVar23 = local_1c[0x103];
    if (((ppppppuVar23 != (uint ******)0x0) && (-1 < (int)ppppppuVar23)) &&
       (((int)ppppppuVar23 <= DAT_00c0d78c &&
        (iVar20 = *(int *)(DAT_00c0d788 + (int)ppppppuVar23 * 4), iVar20 != 0)))) {
      local_1c = (uint *******)0x0;
      local_24._4_4_ = 0x52cbc3;
      local_24._4_4_ = FrameScript_GetText();
      local_1c = (uint *******)0x400;
      local_24._0_4_ = local_500;
      local_28 = (uint *******)0x52cbd5;
      SStr_CopyCapped();
      local_1c = *(uint ********)(iVar20 + 0x1e0 + DAT_00c0e080 * 4);
      local_24._4_4_ = local_500;
      local_28 = local_1500;
      local_24._0_4_ = 0x1000;
      local_2c = (uint *******)0x52cbfb;
      SStr_PrintfVaStack();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0d3ac;
      local_24._0_4_ = local_1500;
      local_28 = (uint *******)0x52cc13;
      GameTooltip_AppendLineLeftNull();
      local_1c = (uint *******)0x0;
      local_24._4_4_ = &DAT_00c0d398;
      local_24._0_4_ = 0;
      local_28 = (uint *******)0x52cc29;
      local_24._0_4_ = FrameScript_GetText();
      local_28 = (uint *******)0x52cc31;
      GameTooltip_AppendLineLeftNull();
    }
  }
  goto LAB_0052cc69;
}

