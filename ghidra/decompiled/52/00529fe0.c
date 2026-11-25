
undefined4 __thiscall Tooltip_SetUnit(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  char *pcVar15;
  char local_558 [1024];
  undefined1 local_158 [64];
  char local_118 [128];
  char local_98 [64];
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  char *local_2c;
  uint local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  char *local_18;
  float local_14;
  
  local_20 = param_1;
  GameTooltip_ResetLineFields();
  iVar4 = TheTypedLookup(*param_2,param_2[1],0x22b);
  local_24 = Group_MemberRecordForGuid();
  local_1c = Group_PetRecordForGuid();
  if (((iVar4 == 0) && (local_24 == 0)) && (local_1c == 0)) {
    param_1[0x34] = 0;
    (**(code **)(*param_1 + 0x84))();
    return 0;
  }
  iVar7 = *param_2;
  param_1[0xda] = iVar7;
  param_1[0xdb] = param_2[1];
  if (param_1[0xd2] != 0) {
    CMirrorHandler_PushLookedUpField(iVar7,param_1[0xdb],4,Tooltip_SetUnitHealth,param_1[0xd2],0);
    if (iVar4 == 0) {
      if (local_24 == 0) {
        local_18 = (char *)(uint)*(ushort *)(local_1c + 0x5e);
        local_14 = (float)(int)local_18;
      }
      else {
        local_18 = (char *)(uint)*(ushort *)(local_24 + 0xc);
        local_14 = (float)(int)local_18;
      }
    }
    else {
      local_14 = (float)*(int *)(*(int *)(iVar4 + 0x110) + 0x58);
    }
    CSimpleStatusBar_StoreMinMax(0,local_14);
    if (iVar4 == 0) {
      if (local_24 == 0) {
        local_18 = (char *)(uint)*(ushort *)(local_1c + 0x5c);
        local_14 = (float)(int)local_18;
      }
      else {
        local_18 = (char *)(uint)*(ushort *)(local_24 + 10);
        local_14 = (float)(int)local_18;
      }
    }
    else {
      local_14 = (float)*(int *)(*(int *)(iVar4 + 0x110) + 0x40);
    }
    (**(code **)(*(int *)param_1[0xd2] + 0x90))(local_14);
    piVar1 = (int *)param_1[0xd2];
    piVar1[0x34] = 1;
    (**(code **)(*piVar1 + 0x88))();
  }
  local_38 = 0;
  local_34 = 0;
  local_2c = (char *)NameCache_GetOrQuery(*param_2,param_2[1],&local_38,0,0,0);
  if (iVar4 == 0) {
    if (local_2c == (char *)0x0) {
      if (local_1c == 0) goto LAB_0052a233;
      puVar13 = &DAT_00c0d3e8;
      pcVar6 = (char *)(local_1c + 8);
    }
    else {
      puVar13 = &DAT_00c0d3e8;
      pcVar6 = local_2c;
    }
LAB_0052a22c:
    GameTooltip_AppendLineLeftNull(pcVar6,puVar13,0);
  }
  else {
    local_18 = (char *)0x0;
    Object_C_GetNameOrUnknown(&local_18);
    if ((local_18 == (char *)0x0) || (*local_18 == '\0')) {
      uVar5 = Unit_C_FormatPvpName(local_558,0x400,1,0);
      SStr_PrintfVaStack(local_158,0x40,uVar5);
    }
    else {
      pcVar6 = local_18;
      uVar5 = Unit_C_FormatPvpName(local_558,0x400,1,0);
      SStr_PrintfVaStack(local_158,0x40,s__s____s_00854980,uVar5,pcVar6);
    }
    GameTooltip_AppendLineLeftNull(local_158,&DAT_00c0d3e8,0);
    if ((((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0) &&
        (pcVar6 = (char *)Unit_C_CreatureSubname(), pcVar6 != (char *)0x0)) && (*pcVar6 != '\0')) {
      puVar13 = &DAT_00c0cf60;
      goto LAB_0052a22c;
    }
  }
LAB_0052a233:
  local_558[0] = '\0';
  Tooltip_WriteCreatorName(0x400);
  if (local_558[0] != '\0') {
    GameTooltip_AppendLineLeftNull(local_558,&DAT_00c0cf60,0);
  }
  uVar5 = 0x90;
  uVar11 = TheActivePlayerGetter(0x90);
  local_14 = (float)TheTypedLookup(uVar11,uVar5);
  local_18 = (char *)0x0;
  if (iVar4 == 0) {
    if (local_24 != 0) {
      if (((*(byte *)(local_24 + 8) & 1) == 0) || (local_1c = 1, *(short *)(local_24 + 10) != 0)) {
        local_1c = 0;
      }
      uVar10 = (uint)*(ushort *)(local_24 + 0x12);
      local_30 = uVar10;
      goto LAB_0052a37c;
    }
    local_1c = (uint)(*(short *)(local_1c + 0x5c) == 0);
LAB_0052a43c:
    SStr_CopyCapped(local_58,&DAT_0085497c,0x20);
  }
  else {
    iVar7 = *(int *)(iVar4 + 0x110);
    if ((*(int *)(iVar7 + 0x40) < 1) || (local_1c = 0, (*(uint *)(iVar7 + 0x224) >> 5 & 1) != 0)) {
      local_1c = 1;
    }
    uVar10 = *(uint *)(iVar7 + 0x70);
    local_30 = uVar10;
    iVar7 = Unit_C_CreatureType();
    if (iVar7 == 10) {
LAB_0052a338:
      if (((local_14 != 0.0) && (iVar7 = Unit_C_ReactionTowardUnit(local_14), iVar7 < 2)) &&
         (*(int *)(*(int *)((int)local_14 + 0x110) + 0x70) <=
          *(int *)(*(int *)(iVar4 + 0x110) + 0x70) + -10)) goto LAB_0052a43c;
    }
    else if (local_14 != 0.0) {
      iVar7 = Unit_C_ReactionTowardUnit(iVar4);
      if (iVar7 < 4) {
        iVar7 = Unit_C_CreatureType();
        if ((iVar7 < 0) || (DAT_00c0de30 < iVar7)) {
          local_18 = (char *)0x0;
        }
        else {
          local_18 = *(char **)(DAT_00c0de2c + iVar7 * 4);
        }
      }
      goto LAB_0052a338;
    }
    iVar7 = Unit_C_CreatureLevel();
    if (iVar7 == 3) goto LAB_0052a43c;
LAB_0052a37c:
    if ((int)uVar10 < 1) goto LAB_0052a43c;
    if (((local_14 == 0.0) || (*(char *)(*(int *)((int)local_14 + 0xe68) + 0x1d) == '\0')) ||
       ((iVar4 == 0 || (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar4), uVar10 = local_30, cVar2 == '\0')))) {
LAB_0052a47f:
      if ((int)uVar10 < 1) goto LAB_0052a43c;
    }
    else {
      bVar3 = *(byte *)(*(int *)((int)local_14 + 0xe68) + 0x1d);
      if (99 < bVar3) {
        bVar3 = 100;
      }
      local_28 = (uint)bVar3;
      iVar7 = TheTruncateItCalls();
      uVar10 = local_30 - iVar7;
      if (0 < (int)(local_30 - iVar7)) goto LAB_0052a47f;
      uVar10 = 1;
    }
    SStr_PrintfVaStack(local_58,0x20,&DAT_00835154,uVar10);
  }
  pcVar6 = local_2c;
  if (local_1c == 0) {
    if (((iVar4 == 0) || ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0)) &&
       (local_2c == (char *)0x0)) {
      if (local_18 == (char *)0x0) {
        local_118[0] = '\0';
      }
      else {
        SStr_CopyCapped(local_118,*(undefined4 *)(local_18 + DAT_00c0e080 * 4 + 4),0x80);
      }
    }
    else {
      if (iVar4 == 0) {
        uVar10 = *(uint *)(local_2c + 0x138);
      }
      else {
        uVar10 = (uint)*(byte *)(*(int *)(iVar4 + 0x110) + 0x78);
      }
      if (((int)uVar10 < 0) || (DAT_00c0dee4 < (int)uVar10)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(DAT_00c0dee0 + uVar10 * 4);
      }
      if (iVar4 == 0) {
        uVar10 = *(uint *)(local_2c + 0x140);
      }
      else {
        uVar10 = (uint)*(byte *)(*(int *)(iVar4 + 0x110) + 0x79);
      }
      if (((int)uVar10 < 0) || (DAT_00c0def8 < (int)uVar10)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(DAT_00c0def4 + uVar10 * 4);
      }
      if ((iVar7 != 0) && (iVar8 != 0)) {
        SStr_PrintfVaStack(local_118,0x80,s__s__s_0082ef08,
                     *(undefined4 *)(iVar7 + 0x44 + DAT_00c0e080 * 4),
                     *(undefined4 *)(iVar8 + 0x14 + DAT_00c0e080 * 4));
      }
    }
  }
  else {
    uVar14 = 0x80;
    uVar5 = FrameScript_GetText(0);
    SStr_CopyCapped(local_118,uVar5,uVar14);
    pcVar6 = local_2c;
  }
  if (((iVar4 == 0) || ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0)) &&
     (pcVar6 == (char *)0x0)) {
    if ((iVar4 == 0) || (iVar7 = Unit_C_CreatureLevel(), *(&PTR_DAT_00854158)[iVar7] == '\0')) {
      local_98[0] = '\0';
    }
    else {
      uVar14 = 0x40;
      uVar5 = 0;
      Unit_C_CreatureLevel(0,0x40);
      uVar5 = FrameScript_GetText(uVar5);
      SStr_CopyCapped(local_98,uVar5,uVar14);
    }
  }
  else {
    uVar14 = 0x40;
    uVar5 = FrameScript_GetText(0);
    SStr_CopyCapped(local_98,uVar5,uVar14);
  }
  if (local_118[0] == '\0') {
    if (local_98[0] == '\0') {
      puVar12 = local_58;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_558,0x400,uVar5,puVar12);
    }
    else {
      pcVar6 = local_98;
      puVar12 = local_58;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_558,0x400,uVar5,puVar12,pcVar6);
    }
  }
  else {
    puVar12 = local_58;
    pcVar6 = local_118;
    if (local_98[0] == '\0') {
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_558,0x400,uVar5,puVar12,pcVar6);
    }
    else {
      pcVar15 = local_98;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_558,0x400,uVar5,puVar12,pcVar6,pcVar15);
    }
  }
  piVar1 = local_20;
  GameTooltip_AppendLineLeftNull(local_558,&DAT_00c0cf60,0);
  if ((local_24 != 0) && ((*(byte *)(local_24 + 8) & 1) == 0)) {
    uVar14 = 0;
    puVar13 = &DAT_00c0cf60;
    uVar5 = FrameScript_GetText(0);
    GameTooltip_AppendLineLeftNull(uVar5,puVar13,uVar14);
    piVar1[0x34] = 1;
    (**(code **)(*piVar1 + 0x88))();
    return 0;
  }
  if (local_14 == 0.0) {
LAB_0052a840:
    if (iVar4 != 0) {
      if ((((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) != 0) &&
          ((*(uint *)(*(int *)(iVar4 + 0xe68) + 8) >> 8 & 1) != 0)) ||
         ((*(uint *)(*(int *)(iVar4 + 0x110) + 0xa0) >> 0xc & 1) != 0)) {
        uVar14 = 0;
        puVar13 = &DAT_00c0cf60;
        uVar5 = FrameScript_GetText(0);
        GameTooltip_AppendLineLeftNull(uVar5,puVar13,uVar14);
      }
      if (((*(int *)(*(int *)(iVar4 + 0x110) + 0x40) < 1) &&
          ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) != 0)) &&
         ((local_14 != 0.0 && (cVar2 = Unit_C_Return1IfReactionGe4(iVar4), cVar2 != '\0')))) {
        uVar14 = 0;
        puVar13 = &DAT_00c0d3ac;
        uVar5 = FrameScript_GetText(0);
        GameTooltip_AppendLineLeftNull(uVar5,puVar13,uVar14);
      }
      if ((*(byte *)(*(int *)(iVar4 + 0x110) + 0x224) & 0x10) != 0) {
        Unit_AppendSpecialInfo(iVar4,local_558,0x400);
      }
      if (((*(uint *)(*(int *)(iVar4 + 0x110) + 0xa0) >> 0x1a & 1) != 0) &&
         ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0)) {
        UNIT_SKINNABLE(iVar4,local_558,0x400);
      }
    }
  }
  else if (iVar4 != 0) {
    cVar2 = Unit_C_CacheShowsFaction();
    if (((((cVar2 != '\0') && (iVar7 = *(int *)(*(int *)(iVar4 + 0x110) + 0x74), -1 < iVar7)) &&
         (iVar7 <= DAT_00c0dd40)) &&
        ((iVar7 = *(int *)(DAT_00c0dd3c + iVar7 * 4), iVar7 != 0 &&
         (iVar7 = *(int *)(iVar7 + 4), -1 < iVar7)))) &&
       ((iVar7 <= DAT_00c0dd54 &&
        ((local_28 = *(uint *)(DAT_00c0dd50 + iVar7 * 4), local_28 != 0 &&
         (-1 < *(int *)(local_28 + 4))))))) {
      local_18 = (char *)0x0;
      puVar9 = (uint *)(local_28 + 0x18);
      do {
        if (puVar9[-4] == 0) {
          uVar10 = *puVar9;
        }
        else {
          uVar10 = puVar9[-4] & 1 << (*(char *)(*(int *)((int)local_14 + 0x110) + 0x78) - 1U & 0x1f)
          ;
        }
        if ((uVar10 != 0) &&
           ((*puVar9 == 0 ||
            ((*puVar9 & 1 << (*(char *)(*(int *)((int)local_14 + 0x110) + 0x79) - 1U & 0x1f)) != 0))
           )) {
          if ((*(byte *)(local_28 + 0x38 + (int)local_18 * 4) & 4) == 0) {
            GameTooltip_AppendLineLeftNull(*(undefined4 *)(local_28 + 0x4c + DAT_00c0e080 * 4),&DAT_00c0cf60,0);
          }
          break;
        }
        local_18 = local_18 + 1;
        puVar9 = puVar9 + 1;
      } while (local_18 < (char *)0x4);
    }
    goto LAB_0052a840;
  }
  iVar7 = Group_GuidInPartyOrRaid();
  if (iVar7 == 0) {
LAB_0052a997:
    if (iVar4 == 0) goto LAB_0052a9f3;
LAB_0052a99b:
    cVar2 = Player_C_IsCivilian();
    if (cVar2 != '\0') {
      uVar14 = 0;
      puVar13 = &DAT_00c0d3ac;
      uVar5 = FrameScript_GetText(0);
      GameTooltip_AppendLineLeftNull(uVar5,puVar13,uVar14);
    }
    if ((iVar4 == 0) || (cVar2 = Unit_C_PvPCacheByte31(), cVar2 == '\0')) goto LAB_0052a9f3;
    uVar5 = 0;
    puVar13 = &DAT_00c0cf60;
    pcVar6 = (char *)FrameScript_GetText(0);
  }
  else {
    uVar11 = TheActivePlayerGetter();
    if ((*param_2 == (int)uVar11) && (param_2[1] == (int)((ulonglong)uVar11 >> 0x20)))
    goto LAB_0052a997;
    if (iVar4 != 0) goto LAB_0052a99b;
    if ((local_24 == 0) || (iVar4 = AreaTable_FormatZoneName(0x400,0), iVar4 == 0)) goto LAB_0052a9f3;
    puVar13 = &DAT_00c0cf60;
    pcVar6 = local_558;
    uVar5 = 0;
  }
  GameTooltip_AppendLineLeftNull(pcVar6,puVar13,uVar5);
LAB_0052a9f3:
  local_20[0x34] = 1;
  (**(code **)(*local_20 + 0x88))();
  return 0;
}

