
undefined4 __fastcall CGxDevice_VtableD8IfBothPtrs(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = (**(code **)(*DAT_00c0ed38 + 0xd8))(param_1,param_2);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

