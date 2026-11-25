
void __fastcall CGxDevice_VtableBcIfPtr(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*DAT_00c0ed38 + 0xbc))(param_1);
  return;
}

