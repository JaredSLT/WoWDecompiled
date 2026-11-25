
undefined4 __fastcall TaxiRouteFrame_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x314,s_E__build_buildWoW_WoW_Source_Ui__008434e8,8,0);
  if (iVar1 != 0) {
    uVar2 = TaxiRouteFrame_Construct(param_1);
    return uVar2;
  }
  return 0;
}

