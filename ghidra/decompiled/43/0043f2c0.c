
undefined4 __fastcall OsNet_ReturnVfunc34_OneArg(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x34))(param_2);
  return uVar1;
}

