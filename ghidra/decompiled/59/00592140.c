
void __fastcall CGxDevice_StoreTruncPairCall48(int *param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  CGxDevice_ReturnPtr1ec();
  iVar1 = TheTruncateItCalls();
  param_1[0xa1a] = iVar1;
  local_c = TheTruncateItCalls();
  local_8 = param_1[0xa1a];
  local_14 = 0;
  local_10 = 0;
  param_1[0xa1b] = local_c;
  (**(code **)(*param_1 + 0x48))(&local_14,param_1 + 0xa1c);
  return;
}

