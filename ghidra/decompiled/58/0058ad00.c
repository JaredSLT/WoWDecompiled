
void __fastcall CGxDevice_Store4044IfDevOrErr57(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDevice_Store4044ExpandZeroRect(param_1,param_2,param_3);
  return;
}

