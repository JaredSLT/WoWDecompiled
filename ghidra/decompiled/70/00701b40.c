
void __fastcall EventListener_Vtable811f4c_FreeOwnedRawseti(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = crt_inconsistency_2_2_27;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00811f4c;
  local_8 = 0;
  EVENTLISTENERNODE_FreeOwnedNodes();
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 3);
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s__I_00832e00,0xfffffffe,0);
  }
  ExceptionList = local_10;
  return;
}

