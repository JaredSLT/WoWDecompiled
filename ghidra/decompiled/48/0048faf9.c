
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GameUI_LoadFrameXMLAndEnterWorld(char *param_1,char param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char unaff_BL;
  undefined4 *puVar4;
  int *unaff_ESI;
  int iVar5;
  int *piVar6;
  int unaff_EDI;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 auStack_35c [88];
  undefined1 auStack_304 [40];
  int aiStack_2dc [4];
  int aiStack_2cc [4];
  undefined **ppuStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined **ppuStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  
  *unaff_ESI = *unaff_ESI + in_EAX;
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI);
  iVar1 = iVar1 + *(int *)((int)unaff_ESI + iVar1);
  pcVar2 = (char *)(iVar1 + -0x68e007e);
  *pcVar2 = *pcVar2 + param_2 * '\x02';
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + -6) = *(char *)(unaff_EDI + -6) + unaff_BL;
  iVar1 = iVar1 + -0x68e007a;
  pcVar2 = (char *)(CONCAT22((short)((uint)iVar1 >> 0x10),
                             CONCAT11((char)((uint)iVar1 >> 8) + (char)param_1,(char)iVar1)) + -1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  _DAT_05050505 = pcVar2 + (int)_DAT_05050505;
  GameUI_IncB05fa0();
  GameUI_ClearGMSurvey();
  _DAT_00b4da34 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  _DAT_00b4d904 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00b4d8f8 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00b4b410 = CVar_find_or_insert(0,&DAT_0082e960,0,5,0,0);
  DAT_00b4d90c = CVar_find_or_insert(0,&DAT_0082e960,0,5,0,0);
  _DAT_00b4da38 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00b4e2b0 = CVar_find_or_insert(0,&DAT_0082e92c,UiScale_ApplyAtofClamped,5,0,0);
  DAT_00b4e2b4 = CVar_find_or_insert(0,&DAT_0082e570,UiScale_ApplyAtoiOrBackbuffer,5,0,0);
  DAT_00b4e2b8 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00b4e2bc = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  SStr_PrintfVaStack(auStack_304,0x28,&DAT_00835160);
  DAT_00b4d8fc = CVar_find_or_insert(0,auStack_304,targetNearestDistance_AcceptRange,5,0,0);
  SStr_PrintfVaStack(auStack_304,0x28,&DAT_00835160);
  DAT_00b4e2a8 = CVar_find_or_insert(0,auStack_304,targetNearestDistance_AcceptRange,5,0,0);
  CVar_find_or_insert(0,&DAT_00843068,0,1,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,0,4,0,0);
  CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  uStack_29c = 0;
  uStack_298 = 0;
  CGxDevice_ForwardArgAt60();
  DAT_00b4e304 = 0;
  DAT_00b4e308 = 0;
  fVar9 = (float10)Gx_AspectRatioFromResolution();
  DAT_00b4e30c = (float)fVar9;
  TheDScaleSetter();
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x1138,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x13a9,0);
  if (iVar1 == 0) {
    DAT_00b4e240 = 0;
  }
  else {
    DAT_00b4e240 = CSimpleTop_Construct();
  }
  *(code **)(DAT_00b4e240 + 0x1128) = ScreenRoot_OnEvent400500c8;
  *(code **)(DAT_00b4e240 + 0x112c) = ScreenRoot_AccumulateMouse400500cb;
  *(code **)(DAT_00b4e240 + 0x1130) = GameUI_ApplyClampedUiScale;
  *(code **)(DAT_00b4e240 + 0x1134) = ReUi_TickThenFlushMoveKeys;
  Cursor_LoadBlpTable();
  FrameScript_CloseIfStateThenCompatLua();
  FrameScript_RegisterUiAndWidgetCClosures();
  FrameScript_CopyEventNames();
  UIBindings_Create();
  UI_RegisterHiddenFrameNames();
  OsPath_CreateWideDirAndParents();
  uStack_288 = 0;
  puStack_284 = (undefined4 *)0x0;
  iStack_28c = 0;
  TSLink_InitSelfSentinelPlus4();
  iStack_28c = 8;
  TSLink_InitSelfSentinelPlus4();
  uStack_280 = 0;
  iStack_27c = 0;
  ppuStack_290 = &PTR_FUN_008037f4;
  if ((s_Logs_FrameXML_log_00842ecc[0] != '\0') &&
     (iVar1 = StormLog_OpenNamedSlot(s_Logs_FrameXML_log_00842ecc,0,&iStack_27c), iVar1 == 0)) {
    GlueXML_LogLineFlag1(1,s_Error__cannot_create_WOWClient_l_00836ff4,s_Logs_FrameXML_log_00842ecc);
  }
  ClientServices_GetWtfLeafName();
  ADDONSTATELIST_LoadAddOnsTxt();
  MD5_InitState();
  uVar3 = FrameXML_SigFileStatus(&DAT_007ffbb0,aiStack_2cc);
  switch(uVar3) {
  case 0:
    uVar11 = 0x842f6000000001;
    break;
  case 1:
    uVar11 = 0x842f4000000001;
    break;
  case 2:
    uVar11 = 0x842f2000000001;
    break;
  case 3:
switchD_0048ff57_caseD_3:
    uVar11 = CONCAT44(unaff_ESI,unaff_EDI);
    iVar5 = 0;
    iVar1 = SFile2_LoadFile(0,s_Interface_FrameXML_FrameXML_toc_00842f7c,&uStack_294,0,1,1,0);
    if (iVar1 != 0) {
      iVar5 = ParseAddOnToc_CountEntries(uVar11);
      SFile2_FreeBytes(uStack_294);
    }
    iVar1 = UIADDON_SumField34IfLoadable();
    TheGameUI_StoreThreeGlobals(iVar5 + iVar1);
    HashedNode_ClearListAndBuckets();
    FrameXML_LoadTocFile(&ppuStack_290);
    iVar1 = SPath_LookupWithCap104(s_Interface_FrameXML_Bindings_xml_00842f9c,1);
    if (iVar1 != 0) {
      ParseBindingXml(s_Interface_FrameXML_Bindings_xml_00842f9c,auStack_35c,&ppuStack_290);
    }
    Md5_FinalizeCopyThenZeroCtx();
    iVar1 = 4;
    bVar8 = true;
    piVar6 = aiStack_2cc;
    piVar7 = aiStack_2dc;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar8 = *piVar6 == *piVar7;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      Store_thunk_EvtContext_ArmField2c();
    }
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    DAT_00b4b44c = FrameScript_UserdataFromTableIfV10();
    if (DAT_00c0d414 == 0) {
      DAT_00c0d414 = DAT_00ceef6c + 1;
      DAT_00ceef6c = DAT_00c0d414;
    }
    DAT_00b4b3c4 = FrameScript_UserdataFromTableIfV10();
    Addon_LoadTocWhenDemandClear();
    TheGameUI_StoreThreeGlobals();
    SavedVariables_LoadAccountLua();
    WTF_Account_StoreOrRunSlotCallback();
    DefaultBindings_wtf();
    TheGameUI_CopyMacroPair();
    WTF_Account_StoreOrRunSlots0And1();
    thunk_WTF_Account_StoreOrRunSlotCallback();
    uStack_2b8 = 0;
    uStack_2b4 = 0xffffffff;
    uStack_2b0 = 0;
    ppuStack_2bc = &PTR_FUN_008013ec;
    uStack_2ac = TheTruncateItCalls();
    uStack_2a8 = TheTruncateItCalls();
    GameUI_ApplyClampedUiScale();
    DAT_00b4e260 = 1;
    DAT_00b4b3f4 = 0;
    _DAT_00b4e33c = 0;
    DAT_00b4e340 = 0;
    DAT_00b4e344 = 0;
    DAT_00b4e348 = 0;
    DAT_00b4e34c = 0;
    DAT_00b4e350 = 0;
    DAT_00b4e36c = 1;
    Registration_GlobalSecond();
    lVar10 = TheActivePlayerGetter();
    if (lVar10 != 0) {
      Player_C_EnterWorldOnce();
    }
    GameUI_DecB05fa0();
    ppuStack_2bc = &PTR_FUN_0080131c;
    ppuStack_290 = &PTR_FUN_008037f4;
    if (iStack_27c != 0) {
      puVar4 = (undefined4 *)0x0;
      if ((((uint)puStack_284 & 1) == 0) && (puStack_284 != (undefined4 *)0x0)) {
        puVar4 = puStack_284;
      }
      for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (undefined4 *)0x0));
          puVar4 = *(undefined4 **)(iStack_28c + 4 + (int)puVar4)) {
        thunk_StormLog_VPrintStampAndFlush(iStack_27c,*puVar4);
      }
      StormLog_FlushCloseFreeSlot();
    }
    CStatus_Dtor_UnlinkList();
    return;
  default:
    goto switchD_0048ff57_default;
  }
  CStatus_PrependEntry(&ppuStack_290,uVar11);
switchD_0048ff57_default:
  Store_thunk_EvtContext_ArmField2c();
  goto switchD_0048ff57_caseD_3;
}

