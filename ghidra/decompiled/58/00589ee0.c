
void __fastcall CGxDeviceOpenGl_LoadArbFp1_ReadSlotOrError(int param_1,undefined4 param_2)

{
  if (0x45 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxDeviceOpenGl_LoadArbFp1_ReadSlot(param_1,param_2);
  return;
}

