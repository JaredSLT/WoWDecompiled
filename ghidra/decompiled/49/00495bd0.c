
undefined4 __fastcall CharacterModelBase_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x3f8,s_E__build_buildWoW_WoW_Source_Ui__0084351c,0xd,0);
  if (iVar1 != 0) {
    uVar2 = CharacterModelBase_Construct(param_1);
    return uVar2;
  }
  return 0;
}

