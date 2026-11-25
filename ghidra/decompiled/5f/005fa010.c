
undefined4 __fastcall ReturnOneUnless284ZeroAndV54Zero(int *param_1)

{
  int iVar1;
  
  if (param_1[0xa1] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x54))();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

