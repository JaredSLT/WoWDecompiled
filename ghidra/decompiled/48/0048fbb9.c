
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameUI_InitRootLoadFrameXML(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EDI;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auStack_e8 [88];
  undefined1 auStack_90 [40];
  int aiStack_68 [4];
  int aiStack_58 [4];
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined **ppuStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  _DAT_05050505 = _DAT_05050505 + in_EAX;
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
  SStr_PrintfVaStack(auStack_90,0x28,&DAT_00835160,(double)_DAT_0080450c);
  DAT_00b4d8fc = CVar_find_or_insert(0,auStack_90,targetNearestDistance_AcceptRange,5,0,0);
  SStr_PrintfVaStack(auStack_90,0x28,&DAT_00835160);
  DAT_00b4e2a8 = CVar_find_or_insert(0,auStack_90,targetNearestDistance_AcceptRange,5,0,0);
  CVar_find_or_insert(0,&DAT_00843068,0,1,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,0,4,0,0);
  CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  CGxDevice_ForwardArgAt60();
  DAT_00b4e304 = 0;
  DAT_00b4e308 = 0;
  fVar8 = (float10)Gx_AspectRatioFromResolution();
  DAT_00b4e30c = (float)fVar8;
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
  uStack_14 = 0;
  puStack_10 = (undefined4 *)0x0;
  iStack_18 = 0;
  TSLink_InitSelfSentinelPlus4();
  iStack_18 = 8;
  TSLink_InitSelfSentinelPlus4();
  uStack_c = 0;
  iStack_8 = 0;
  ppuStack_1c = &PTR_FUN_008037f4;
  if ((s_Logs_FrameXML_log_00842ecc[0] != '\0') &&
     (iVar1 = StormLog_OpenNamedSlot(s_Logs_FrameXML_log_00842ecc,0,&iStack_8), iVar1 == 0)) {
    GlueXML_LogLineFlag1(1,s_Error__cannot_create_WOWClient_l_00836ff4,s_Logs_FrameXML_log_00842ecc);
  }
  ClientServices_GetWtfLeafName();
  ADDONSTATELIST_LoadAddOnsTxt();
  MD5_InitState();
  uVar2 = FrameXML_SigFileStatus(&DAT_007ffbb0,aiStack_58);
  switch(uVar2) {
  case 0:
    uVar10 = 0x842f6000000001;
    break;
  case 1:
    uVar10 = 0x842f4000000001;
    break;
  case 2:
    uVar10 = 0x842f2000000001;
    break;
  case 3:
switchD_0048ff57_caseD_3:
    uVar10 = CONCAT44(unaff_ESI,unaff_EDI);
    iVar4 = 0;
    iVar1 = SFile2_LoadFile(0,s_Interface_FrameXML_FrameXML_toc_00842f7c,&uStack_20,0,1,1,0);
    if (iVar1 != 0) {
      iVar4 = ParseAddOnToc_CountEntries(uVar10);
      SFile2_FreeBytes(uStack_20);
    }
    iVar1 = UIADDON_SumField34IfLoadable();
    TheGameUI_StoreThreeGlobals(iVar4 + iVar1);
    HashedNode_ClearListAndBuckets();
    FrameXML_LoadTocFile(&ppuStack_1c);
    iVar1 = SPath_LookupWithCap104(s_Interface_FrameXML_Bindings_xml_00842f9c,1);
    if (iVar1 != 0) {
      ParseBindingXml(s_Interface_FrameXML_Bindings_xml_00842f9c,auStack_e8,&ppuStack_1c);
    }
    Md5_FinalizeCopyThenZeroCtx();
    iVar1 = 4;
    bVar7 = true;
    piVar5 = aiStack_58;
    piVar6 = aiStack_68;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar7 = *piVar5 == *piVar6;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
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
    uStack_44 = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0;
    ppuStack_48 = &PTR_FUN_008013ec;
    uStack_38 = TheTruncateItCalls();
    uStack_34 = TheTruncateItCalls();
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
    lVar9 = TheActivePlayerGetter();
    if (lVar9 != 0) {
      Player_C_EnterWorldOnce();
    }
    GameUI_DecB05fa0();
    ppuStack_48 = &PTR_FUN_0080131c;
    ppuStack_1c = &PTR_FUN_008037f4;
    if (iStack_8 != 0) {
      puVar3 = (undefined4 *)0x0;
      if ((((uint)puStack_10 & 1) == 0) && (puStack_10 != (undefined4 *)0x0)) {
        puVar3 = puStack_10;
      }
      for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0));
          puVar3 = *(undefined4 **)(iStack_18 + 4 + (int)puVar3)) {
        thunk_StormLog_VPrintStampAndFlush(iStack_8,*puVar3);
      }
      StormLog_FlushCloseFreeSlot();
    }
    CStatus_Dtor_UnlinkList();
    return;
  default:
    goto switchD_0048ff57_default;
  }
  CStatus_PrependEntry(&ppuStack_1c,uVar10);
switchD_0048ff57_default:
  Store_thunk_EvtContext_ArmField2c();
  goto switchD_0048ff57_caseD_3;
}

