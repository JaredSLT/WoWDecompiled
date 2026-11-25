
undefined4 __fastcall CGxDevice_VtableCcIfPtr(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c0ed38 + 0xcc))(param_1);
  return uVar1;
}

