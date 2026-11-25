
void __fastcall CopyOut_SixFields_24_44_IfNonzero(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CopyOut_SixFields_24_44(param_1,param_2);
  return;
}

