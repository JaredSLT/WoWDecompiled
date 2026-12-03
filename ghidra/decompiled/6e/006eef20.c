
undefined4 __fastcall FrameXML_NewStatusBar(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_14;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x334,s_E__build_buildWoW_ENGINE_SOURCE__008711b0,0x218,0);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar2 = CSimpleStatusBar_Construct(param_1);
    ExceptionList = local_10;
    return uVar2;
  }
  ExceptionList = local_10;
  return 0;
}

