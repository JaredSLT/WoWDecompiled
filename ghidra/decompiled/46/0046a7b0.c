
/* boot.md: Glue */

void __fastcall Glue(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  char *pcVar8;
  int local_4c [4];
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c [3];
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  puVar3 = (undefined4 *)0x0;
  DAT_00b41d98 = 0;
  DAT_00b41d9c = 0;
  DAT_00b41da0 = 0;
  DAT_00b41df4 = 0;
  DAT_00b41d94 = 0;
  DAT_00b41d8c = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  CGxDevice_ForwardArgAt60();
  DAT_00b41e1c = TheTruncateItCalls();
  DAT_00b41e20 = TheTruncateItCalls();
  fVar7 = (float10)Glue_GxResolutionAspect();
  DAT_00b41e24 = (float)fVar7;
  TheDScaleSetter(DAT_00b41e24);
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x1138,s_E__build_buildWoW_WoW_Source_Glu_00836f48,0x150,0);
  if (iVar1 == 0) {
    DAT_00b41d84 = 0;
  }
  else {
    DAT_00b41d84 = CSimpleTop_Construct();
  }
  *(code **)(DAT_00b41d84 + 0x1130) = GlueParent_RefreshAspect;
  Point_blp();
  CSimpleTop_SwapDeviceCopyState(DAT_00b41d88);
  if (param_1 != 0) {
    FrameScript_CloseIfStateThenCompatLua();
  }
  FrameScript_RegisterClosureTablesAndCharSelect();
  FrameScript_CopyEventNames();
  ChrRaces_CollectAllianceThenHorde();
  OsPath_CreateWideDirAndParents();
  Glue_InitSentinel8();
  local_c = 0;
  local_8 = 0;
  local_1c[0] = &PTR_FUN_008037f4;
  if ((s_Logs_GlueXML_log_00837024[0] != '\0') &&
     (iVar1 = StormLog_OpenNamedSlot(s_Logs_GlueXML_log_00837024,0,&local_8), iVar1 == 0)) {
    GlueXML_LogLineFlag1(1,s_Error__cannot_create_WOWClient_l_00836ff4,s_Logs_GlueXML_log_00837024);
  }
  FrameXML_RetireGlueAndFrameDirs();
  MD5_InitState();
  uVar2 = FrameXML_SigFileStatus(&DAT_007ffbb0,local_3c);
  switch(uVar2) {
  case 0:
    pcVar8 = s_GlueXML_missing_signature_00836fb8;
    break;
  case 1:
    pcVar8 = s_GlueXML_has_corrupt_signature_00836f98;
    break;
  case 2:
    pcVar8 = s_GlueXML_is_modified_or_corrupt_00836f78;
    break;
  case 3:
    HashedNode_ClearListAndBuckets();
    FrameXML_LoadTocFile(local_1c);
    Md5_FinalizeCopyThenZeroCtx();
    iVar1 = 4;
    bVar6 = true;
    piVar4 = local_3c;
    piVar5 = local_4c;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *piVar4 == *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      FrameScript_SignalEvent();
      Return_72();
      CGlueMgr_InitFfxGlowDeath();
      NetClient_RegisterOpcodeHandler(0);
      local_1c[0] = &PTR_FUN_008037f4;
      if (local_8 == 0) goto LAB_0046aa9c;
      if ((((uint)local_10 & 1) == 0) && (local_10 != (undefined4 *)0x0)) {
        puVar3 = local_10;
      }
      while ((((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0))) {
        thunk_StormLog_VPrintStampAndFlush(local_8,*puVar3);
        iVar1 = Glue_SlotOrSentinel(puVar3);
        puVar3 = *(undefined4 **)(iVar1 + 4);
      }
    }
    else {
      Store_thunk_EvtContext_ArmField2c();
      local_1c[0] = &PTR_FUN_008037f4;
      if (local_8 == 0) goto LAB_0046aa9c;
      if ((((uint)local_10 & 1) == 0) && (local_10 != (undefined4 *)0x0)) {
        puVar3 = local_10;
      }
      while ((((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0))) {
        thunk_StormLog_VPrintStampAndFlush(local_8,*puVar3);
        iVar1 = Glue_SlotOrSentinel(puVar3);
        puVar3 = *(undefined4 **)(iVar1 + 4);
      }
    }
    goto LAB_0046aa96;
  default:
    goto switchD_0046a915_default;
  }
  CStatus_PrependEntry(local_1c,1,pcVar8);
switchD_0046a915_default:
  Store_thunk_EvtContext_ArmField2c();
  local_1c[0] = &PTR_FUN_008037f4;
  if (local_8 != 0) {
    if ((((uint)local_10 & 1) == 0) && (local_10 != (undefined4 *)0x0)) {
      puVar3 = local_10;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (undefined4 *)0x0))) {
      thunk_StormLog_VPrintStampAndFlush(local_8,*puVar3);
      iVar1 = Glue_SlotOrSentinel(puVar3);
      puVar3 = *(undefined4 **)(iVar1 + 4);
    }
LAB_0046aa96:
    StormLog_FlushCloseFreeSlot(local_8);
  }
LAB_0046aa9c:
  CStatus_Dtor_UnlinkList();
  return;
}

