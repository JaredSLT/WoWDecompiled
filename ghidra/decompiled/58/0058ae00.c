
undefined4 __fastcall
CGxDevice_CallVfuncC0OrErr57(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0x3c) < '\0')) &&
     ((*(int *)(param_1 + 0x30) != 1 || (param_6 < 6)))) {
    uVar1 = (**(code **)(*DAT_00c0ed38 + 0xc0))(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

