
undefined4 __fastcall MinimapFrame_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x344,s_E__build_buildWoW_WoW_Source_Ui__0084348c,0x1b,0);
  if (iVar1 != 0) {
    uVar2 = MinimapFrame_Construct(param_1);
    return uVar2;
  }
  return 0;
}

