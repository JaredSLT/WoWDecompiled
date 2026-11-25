
undefined4 __fastcall CGxDevice_VtableD0IfPtr(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c0ed38 + 0xd0))(param_1);
  return uVar1;
}

