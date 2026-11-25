
undefined4 __fastcall TSLink_IsNotLiveNode(uint param_1)

{
  if (((param_1 & 1) == 0) && (param_1 != 0)) {
    return 0;
  }
  return 1;
}

