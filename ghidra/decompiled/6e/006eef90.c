
undefined4 __fastcall FrameXML_NewColorSelect(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_15;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x340,s_E__build_buildWoW_ENGINE_SOURCE__008711b0,0x21e,0);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = ColorSelect_Construct(param_1);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}

