
void __fastcall CGxDevice_SetSlot4c_IndexLe3(uint param_1,undefined4 param_2)

{
  if (3 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDevice_SetSlot4c_If24fcChanged(param_1,param_2);
  return;
}

