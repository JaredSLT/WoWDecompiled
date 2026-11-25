
undefined4 __fastcall
OsNet_CallVfunc2c_FourArgs_Or3(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return 3;
  }
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_2,param_3,param_4,param_5);
  return uVar1;
}

