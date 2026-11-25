
undefined4 CStatus_ConcatText(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SStrList_SumLenAboveMin(param_1);
  uVar2 = SMem3_AllocThenZeroIfFlag8(iVar1 + 1,s_E__build_buildWoW_engine_Source__008329bc,0x90,0);
  SStrList_CopyCappedAboveMin(uVar2,iVar1 + 1,param_1);
  return uVar2;
}

