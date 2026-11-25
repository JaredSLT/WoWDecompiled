
undefined4 * __thiscall NamePlateFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  CSimpleButton_Construct(param_2);
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  puVar1 = param_1 + 9;
  param_1[0x145] = 0;
  *param_1 = &PTR_FUN_0081de50;
  *puVar1 = &PTR_FUN_0081de24;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar2 != 0) {
    iVar4 = CSimpleTexture_ConstructFullQuad(param_1,2,1);
  }
  local_8 = iVar4 + 0x24;
  SetAllPoints(puVar1,1);
  CSimpleTexture_LoadPathOrKeepCc(s_Interface_Tooltips_Nameplate_Bor_0087da94,0,DAT_00878cf0,0);
  CSimpleFrame_SetFieldD0OrLayer(2);
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x348,s_E__build_buildWoW_WoW_Source_Ui__0087da60,0x2e,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = NamePlateHealthBar_Construct(param_1);
  }
  param_1[0x141] = uVar3;
  StatusBar_EnsureBarTexture(s_Interface_TargetingFrame_UI_Targ_0087da2c,2);
  CSimpleFrame_SetLevelC4(param_1[0x31] + -1,0);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleTexture_ConstructFullQuad(param_1,4,1);
  }
  param_1[0x13c] = uVar3;
  CSimpleFrame_SetFieldD0OrLayer(3);
  CSimpleTexture_LoadPathOrKeepCc(s_Interface_Tooltips_Nameplate_Glo_0087da08,0,DAT_00878cf0,0);
  SetAllPoints(puVar1,1);
  *(undefined4 *)(param_1[0x13c] + 0xc4) = 0;
  CScriptRegion_UnlinkIfFieldC8();
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleFontString_Construct(param_1,2,1);
  }
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0x3c23d70a;
  param_1[0x13f] = uVar3;
  uVar3 = FrameScript_GetText(0);
  CSimpleFontString_SetFontOrSame(uVar3,uVar5,uVar6,uVar7);
  local_10 = 0x3a83126f;
  local_c = 0xba83126f;
  param_2 = 0xff000000;
  FontString_CacheColorPosShadow(&param_2,&local_10);
  CScriptRegion_SetParentLayerAndShow(param_1,3,1);
  CLayoutFrame_SetPoint(7,puVar1,4,0,0,1);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleFontString_Construct(param_1,2,1);
  }
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0x3c1374bc;
  param_1[0x140] = uVar3;
  uVar3 = FrameScript_GetText(0);
  CSimpleFontString_SetFontOrSame(uVar3,uVar5,uVar6,uVar7);
  GfxColorTex_ApplyRgbaIfChanged(&DAT_00cf6128);
  local_10 = 0x3a83126f;
  local_c = 0xba83126f;
  param_2 = 0xff000000;
  FontString_CacheColorPosShadow(&param_2,&local_10);
  CScriptRegion_SetParentLayerAndShow(param_1,3,1);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleTexture_ConstructFullQuad(param_1,3,1);
  }
  param_1[0x13d] = uVar3;
  CSimpleFrame_SetFieldD0OrLayer(2);
  CSimpleTexture_LoadPathOrKeepCc(s_<Interface_TargetingFrame_UI_Tar_0087d9d3 + 1,0,DAT_00878cf0,0);
  (**(code **)(*(int *)(param_1[0x13d] + 0x24) + 0x14))(0x3c23d70a);
  (**(code **)(*(int *)(param_1[0x13d] + 0x24) + 0x18))(0x3c23d70a);
  if (param_1[0x140] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[0x140] + 0x24;
  }
  CLayoutFrame_SetPoint(4,iVar2,4,0,0,1);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleTexture_ConstructFullQuad(param_1,2,1);
  }
  param_1[0x13e] = uVar3;
  CSimpleFrame_SetFieldD0OrLayer(2);
  CSimpleTexture_LoadPathOrKeepCc(s_Interface_TargetingFrame_UI_Raid_0086c638,0,DAT_00878cf0,0);
  (**(code **)(*(int *)(param_1[0x13e] + 0x24) + 0x14))(0x3ca3d70a);
  (**(code **)(*(int *)(param_1[0x13e] + 0x24) + 0x18))(0x3ca3d70a);
  CLayoutFrame_SetPoint(5,-(uint)(iVar4 != 0) & local_8,3,0,0,1);
  CSimpleButton_SetClickMask(0x500);
  return param_1;
}

