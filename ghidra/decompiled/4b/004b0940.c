
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall ChatBubbleFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  CSimpleFrame_Construct(param_2);
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  *param_1 = &PTR_FUN_00806708;
  param_1[9] = &PTR_FUN_008066dc;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x68,s_E__build_buildWoW_WoW_Source_Ui__008465f4,0x4e,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ZeroKey_CtorTwoRepsStoreMinus1();
  }
  ZeroKey_AssignOrEmptyRep(s_Interface_Tooltips_ChatBubble_Ba_008465c8);
  *(undefined4 *)(iVar2 + 0x3c) = 0xff;
  *(undefined4 *)(iVar2 + 0x40) = 1;
  ZeroKey_AssignOrEmptyRep(s_Interface_Tooltips_ChatBubble_Ba_008465a0);
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 / (fVar3 * (float10)_DAT_007ffd68)));
  *(float *)(iVar2 + 0x58) = (float)fVar3;
  *(float *)(iVar2 + 0x5c) = (float)fVar3;
  *(float *)(iVar2 + 0x50) = (float)fVar3;
  *(float *)(iVar2 + 0x54) = (float)fVar3;
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 / (fVar3 * (float10)_DAT_007ffd68)));
  *(float *)(iVar2 + 0x48) = (float)fVar3;
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 / (fVar3 * (float10)_DAT_007ffd68)));
  *(float *)(iVar2 + 0x4c) = (float)fVar3;
  CSimpleFrame_ReplaceBackdrop(iVar2);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CSimpleTexture_ConstructFullQuad(param_1,2,1);
  }
  CSimpleTexture_LoadPathOrKeepCc(s_Interface_Tooltips_ChatBubble_Ta_0084655c,0,DAT_00878cf0,0);
  iVar1 = *(int *)(iVar2 + 0x24);
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 / (fVar3 * (float10)_DAT_007ffd68)));
  (**(code **)(iVar1 + 0x14))((float)fVar3);
  iVar2 = *(int *)(iVar2 + 0x24);
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 / (fVar3 * (float10)_DAT_007ffd68)));
  (**(code **)(iVar2 + 0x18))((float)fVar3);
  uVar6 = 1;
  fVar3 = (float10)GetScreenWidth_LoadAspectTimes075(1);
  fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_0080306c / (fVar3 * (float10)_DAT_007ffd68)));
  CLayoutFrame_SetPoint(2,param_1 + 9,7,0,(float)fVar3,uVar6);
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = CSimpleFontString_Construct(param_1,2,1);
  }
  uVar7 = 0;
  uVar5 = 0;
  uVar4 = 0x3c23d70a;
  param_1[199] = uVar6;
  uVar6 = FrameScript_GetText(0);
  CSimpleFontString_SetFontOrSame(uVar6,uVar4,uVar5,uVar7);
  if (param_1[199] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[199] + 0x24;
  }
  CLayoutFrame_SetPoint(0,iVar2,0,0xbc23d70a,0x3c23d70a,1);
  if (param_1[199] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[199] + 0x24;
  }
  CLayoutFrame_SetPoint(8,iVar2,8,0x3c23d70a,0xbc23d70a,1);
  return param_1;
}

