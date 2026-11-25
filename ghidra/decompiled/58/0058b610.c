
void __fastcall CopyOut_Fields24_28_IfNonzero(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CopyOut_Fields24_28(param_1,param_2,param_3);
  return;
}

