
undefined4 __fastcall WorldFrame_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x65c0,s_E__build_buildWoW_WoW_Source_Ui__0084345c,0xd1,0);
  if (iVar1 != 0) {
    uVar2 = WorldFrame_Construct(param_1);
    return uVar2;
  }
  return 0;
}

