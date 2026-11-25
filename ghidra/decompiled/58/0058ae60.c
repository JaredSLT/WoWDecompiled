
void __fastcall CGxDevice_VtableC4IfCountNonPositive(undefined4 param_1,int param_2)

{
  if (0 < param_2) {
    SErr_SetCachedError(0x57);
    return;
  }
  (**(code **)(*DAT_00c0ed38 + 0xc4))(param_1,param_2);
  return;
}

