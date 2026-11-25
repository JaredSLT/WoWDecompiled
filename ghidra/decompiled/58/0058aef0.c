
undefined4 __fastcall CGxDevice_CallVfuncD4OrErr57(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 < 2)) && (param_3 != 0)) {
    uVar1 = (**(code **)(*DAT_00c0ed38 + 0xd4))(param_1,param_2,param_3);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

