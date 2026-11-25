
void __fastcall CGxDevice_Vtable9cIfIndexLe9(int param_1,undefined4 param_2)

{
  if (9 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*DAT_00c0ed38 + 0x9c))(param_1,param_2);
  return;
}

