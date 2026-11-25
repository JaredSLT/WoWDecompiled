
void __fastcall CGxDevice_PackSlot54IfArgLe3(uint param_1,undefined4 param_2)

{
  if (3 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDevice_PackSlot54IfBit0(param_1,param_2);
  return;
}

