
undefined4 __fastcall FrameXML_NewModel(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_E__build_buildWoW_ENGINE_SOURCE__008711b0,0x1fa,0);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = Vtable81c608_CtorResetLightWhite(param_1);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}

