
void LCD_InitFromLayout(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_50 [32];
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined **local_28;
  int local_24;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_31;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xf0,s_E__build_buildWoW_WoW_Source_Ui__00874088,0x1ac,0);
  local_8 = 0;
  local_2c = local_30;
  if (local_30 == (undefined4 *)0x0) {
    DAT_00cf06e4 = 0;
  }
  else {
    DAT_00cf06e4 = LCD_ConstructClient(s_World_of_Warcraft_0082e42c,0xa0,0x2b);
  }
  local_8 = 0xffffffff;
  if (DAT_00c0e080 == 1) {
    pcVar6 = s_Gulim_00874400;
  }
  else if (DAT_00c0e080 == 4) {
    pcVar6 = s_FZXiHeiI_Z08_00874408;
  }
  else if (DAT_00c0e080 == 5) {
    pcVar6 = s_AR_Heiti2_Medium_B5_00874418;
  }
  else {
    pcVar6 = s_Microsoft_Sans_Serif_0087442c;
  }
  SStr_CopyCapped(local_50,pcVar6,0x7fffffff);
  LCD_ConnectClient(local_50);
  iVar2 = thunk_CEzLcd_HandleIsSet();
  if (iVar2 == 0) {
    LCD_Shutdown();
    ExceptionList = local_10;
    return;
  }
  puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__00874088,0x1c6,0);
  local_8 = 1;
  local_30 = puVar3;
  local_2c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    DAT_00cf070c = (undefined4 *)0x0;
  }
  else {
    uVar4 = CObjectHeapList_AppendNamedSlot(s_LCDEntity_008743f4);
    *puVar3 = uVar4;
    *(undefined1 *)(puVar3 + 1) = 0;
    DAT_00cf070c = puVar3;
  }
  local_8 = 0xffffffff;
  MD5_InitState();
  Glue_InitSentinel8();
  local_18 = 0;
  local_8 = 2;
  local_14 = 0;
  local_28 = &PTR_FUN_008037f4;
  if ((s_Logs_LCDXML_log_008743e4[0] != '\0') &&
     (iVar2 = StormLog_OpenNamedSlot(s_Logs_LCDXML_log_008743e4,0,&local_14), iVar2 == 0)) {
    GlueXML_LogLineFlag1(1,s_Error__cannot_create_WOWClient_l_00836ff4,s_Logs_LCDXML_log_008743e4);
  }
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  iVar2 = FrameXML_OpenAndParseXml(&local_28);
  if (iVar2 == 0) {
    LCD_Shutdown();
    local_28 = &PTR_FUN_008037f4;
    local_8 = 4;
    if (local_14 != 0) {
      if ((((uint)local_1c & 1) != 0) || (puVar3 = local_1c, local_1c == (undefined4 *)0x0)) {
        puVar3 = (undefined4 *)0x0;
      }
      while ((((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0))) {
        thunk_StormLog_VPrintStampAndFlush(local_14,*puVar3);
        iVar2 = Glue_SlotOrSentinel(puVar3);
        puVar3 = *(undefined4 **)(iVar2 + 4);
      }
      StormLog_FlushCloseFreeSlot(local_14);
    }
  }
  else {
    iVar2 = XmlLoad_GetFirstField();
    for (iVar2 = *(int *)(iVar2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Screen_008743bc,0x7fffffff);
      if (iVar5 == 0) {
        cVar1 = LCD_LoadScreenNode();
        if (cVar1 != '\0') goto LAB_0072a076;
        LCD_Shutdown();
        local_28 = &PTR_FUN_008037f4;
        local_8 = 5;
        if (local_14 != 0) {
          if ((((uint)local_1c & 1) != 0) || (puVar3 = local_1c, local_1c == (undefined4 *)0x0)) {
            puVar3 = (undefined4 *)0x0;
          }
          while ((((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0))) {
            thunk_StormLog_VPrintStampAndFlush(local_14,*puVar3);
            iVar2 = Glue_SlotOrSentinel(puVar3);
            puVar3 = *(undefined4 **)(iVar2 + 4);
          }
          goto LAB_0072a1d6;
        }
        goto LAB_0072a1e3;
      }
      CStatus_PrependEntry(&local_28,2,s_Unknown_element___s_008743a8,*(undefined4 *)(iVar2 + 8));
LAB_0072a076:
    }
    XMLTree_FreeDocument();
    uVar7 = 0x7fffffff;
    uVar4 = FrameScript_GetText(0);
    SStr_CopyCapped(&DAT_00cf06b8,uVar4,uVar7);
    uVar7 = 0x7fffffff;
    uVar4 = FrameScript_GetText(0);
    SStr_CopyCapped(&DAT_00cf0650,uVar4,uVar7);
    uVar7 = 0x7fffffff;
    uVar4 = FrameScript_GetText(0);
    SStr_CopyCapped(&DAT_00cf0678,uVar4,uVar7);
    if (DAT_00cf0640 != (undefined4 *)0x4) {
      CHATMESSAGE_Resize(4);
      for (puVar3 = DAT_00cf0640; local_2c = puVar3, puVar3 < (undefined4 *)0x4;
          puVar3 = (undefined4 *)((int)puVar3 + 1)) {
        local_30 = (undefined4 *)((int)puVar3 * 0x50 + DAT_00cf0644);
        local_8._0_1_ = 6;
        if (local_30 != (undefined4 *)0x0) {
          CHATMESSAGE_InitLink();
        }
        local_8._0_1_ = 3;
      }
      DAT_00cf0640 = (undefined4 *)0x4;
    }
    iVar2 = 0;
    do {
      puVar3 = (undefined4 *)(iVar2 + 8 + DAT_00cf0644);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)(iVar2 + 0x4c + DAT_00cf0644) = 0;
      iVar5 = iVar2 + DAT_00cf0644;
      uVar4 = LCD_BstFindField1c();
      iVar2 = iVar2 + 0x50;
      *(undefined4 *)(iVar5 + 0x48) = uVar4;
    } while (iVar2 < 0x140);
    LCD_SetKindIfChanged();
    CEzLcd_SyncButtonsAndTickIfIdle();
    local_28 = &PTR_FUN_008037f4;
    local_8 = 7;
    if (local_14 != 0) {
      if ((((uint)local_1c & 1) != 0) || (puVar3 = local_1c, local_1c == (undefined4 *)0x0)) {
        puVar3 = (undefined4 *)0x0;
      }
      for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0));
          puVar3 = *(undefined4 **)(local_24 + 4 + (int)puVar3)) {
        thunk_StormLog_VPrintStampAndFlush(local_14,*puVar3);
      }
LAB_0072a1d6:
      StormLog_FlushCloseFreeSlot(local_14);
    }
  }
LAB_0072a1e3:
  local_8 = 0xffffffff;
  CStatus_Dtor_UnlinkList();
  ExceptionList = local_10;
  return;
}

