
uint __fastcall Addon_LoadTocAndSavedVars(undefined4 param_1,undefined1 param_2,int *param_3)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_194 [88];
  undefined1 local_13c [260];
  int local_38 [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined **local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined1 local_8;
  
  if (DAT_00be1b84 == 0xffffffff) {
LAB_0051f5f2:
    return in_EAX & 0xffffff00;
  }
  local_8 = param_2;
  uVar1 = SStr_JenkinsHashNorm(param_1);
  puVar5 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar1) * 0xc);
  in_EAX = DAT_00be1b7c + 4 + (DAT_00be1b84 & uVar1) * 0xc;
  if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
    puVar5 = (uint *)0x0;
  }
  while( true ) {
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) goto LAB_0051f5f2;
    if ((*puVar5 == uVar1) && (iVar2 = SStr_CmpNI(puVar5[5],param_1,0x7fffffff), iVar2 == 0))
    break;
    in_EAX = UIADDON_LinkAtOffset(puVar5);
    puVar5 = *(uint **)(in_EAX + 4);
  }
  uVar1 = 0;
  if ((char)puVar5[6] != '\0') goto LAB_0051f5e3;
  uVar1 = puVar5[5];
  local_c = uVar1;
  uVar3 = ClientServices_GetWtfLeafName();
  uVar4 = UIADDON_CheckLoadStoreReason(&local_24,local_28,uVar3);
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  uVar4 = 0;
  *(undefined1 *)(puVar5 + 6) = 1;
  if (puVar5[0xf] != 0) {
    do {
      Addon_LoadTocAndSavedVars(param_3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < puVar5[0xf]);
  }
  uVar4 = 0;
  if (puVar5[0x13] != 0) {
    do {
      in_EAX = Addon_LoadTocAndSavedVars(param_3);
      if ((char)in_EAX == '\0') {
        *(undefined1 *)(puVar5 + 6) = 0;
        goto LAB_0051f5f2;
      }
      uVar4 = uVar4 + 1;
      uVar1 = local_c;
    } while (uVar4 < puVar5[0x13]);
  }
  DAT_00ceeac4 = DAT_00ceeac4 + 1;
  local_24 = DAT_00ceeac0;
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = -(uint)(puVar5[9] != 0) & uVar1;
  }
  local_18 = (undefined4 **)0x0;
  local_14 = 0;
  local_1c = 0;
  TSLink_InitSelfSentinelPlus4();
  local_14 = (uint)&local_18 | 1;
  local_18 = &local_18;
  local_1c = 8;
  local_10 = 0;
  local_20 = &PTR_FUN_007ffa10;
  MD5_InitState();
  SStr_PrintfVaStack(local_13c,0x104,s_Interface_AddOns__s__s_toc_00853840,uVar1,uVar1);
  FrameXML_LoadTocFile(&local_20);
  SStr_PrintfVaStack(local_13c,0x104,s_Interface_AddOns__s_Bindings_xml_008538a0,uVar1);
  iVar2 = SPath_LookupWithCap104(local_13c,1);
  if (iVar2 != 0) {
    ParseBindingXml(local_13c,local_194,&local_20);
  }
  iVar2 = FrameXML_GetLoadContext();
  if ((0 < iVar2) || (0 < local_10)) {
    CStatus_AppendEntry(&local_20,0,s_Loading_add_on__s_008539fc,uVar1);
  }
  (**(code **)(*param_3 + 8))(&local_20);
  SStr_PrintfVaStack(local_13c,0x104,s_WTF_Account__s_SavedVariables__s_008539d4,DAT_00be1c0c,uVar1);
  iVar2 = SPath_LookupWithCap104(local_13c,1);
  if (iVar2 != 0) {
    FrameScript_LoadFile(0);
  }
  uVar3 = ClientServices_GetWtfLeafName(uVar1);
  uVar3 = realmName(uVar3);
  SStr_PrintfVaStack(local_13c,0x104,s_WTF_Account__s__s__s_SavedVariab_008539a8,DAT_00be1c0c,uVar3);
  iVar2 = SPath_LookupWithCap104(local_13c,1);
  if (iVar2 == 0) {
    uVar3 = ClientServices_GetWtfLeafName(uVar1);
    SStr_PrintfVaStack(local_13c,0x104,s_WTF_Account__s__s_SavedVariables_00853980,DAT_00be1c0c,uVar3);
    iVar2 = SPath_LookupWithCap104(local_13c,1);
    if (iVar2 != 0) goto LAB_0051f532;
  }
  else {
LAB_0051f532:
    FrameScript_LoadFile(0);
  }
  Md5_FinalizeCopyThenZeroCtx();
  if (puVar5[9] == 0) {
    iVar2 = 4;
    bVar8 = true;
    piVar6 = (int *)((int)puVar5 + 0x1c2);
    piVar7 = local_38;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *piVar6 == *piVar7;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (bVar8);
    uVar1 = local_c;
    if (!bVar8) {
      Store_thunk_EvtContext_ArmField2c();
      uVar1 = local_c;
    }
  }
  uVar4 = 0;
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = local_24;
  }
  DAT_00ceeac4 = DAT_00ceeac4 + -1;
  if (DAT_00ceeac4 < 1) {
    DAT_00ceeac4 = 0;
  }
  CStatus_Dtor_UnlinkList();
  FrameScript_SignalEventArgs(0x1ad,&DAT_0082e280,uVar1);
  uVar1 = 0;
  if (puVar5[0x23] != 0) {
    do {
      Addon_LoadTocAndSavedVars(param_3);
      uVar1 = puVar5[0x23];
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
LAB_0051f5e3:
  return CONCAT31((int3)(uVar1 >> 8),1);
}

