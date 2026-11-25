
void Expat_DtdReset_FreeHashesSetFlag80(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_c [8];
  
  SetCursorSpanToBasePlusCountTimes4(local_c,param_1 + 0x14);
  iVar1 = ReturnNextNonzeroDwordOrZero(local_c);
  while (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      (**(code **)(param_2 + 0x14))(*(undefined4 *)(iVar1 + 0x14));
    }
    iVar1 = ReturnNextNonzeroDwordOrZero(local_c);
  }
  ReleaseSlots_ViaVtable8_HalfCount(param_1);
  *(undefined1 *)(param_1 + 0x83) = 0;
  ReleaseSlots_ViaVtable8_HalfCount(param_1 + 0x84);
  ReleaseSlots_ViaVtable8_HalfCount(param_1 + 0x14);
  ReleaseSlots_ViaVtable8_HalfCount(param_1 + 0x28);
  ReleaseSlots_ViaVtable8_HalfCount(param_1 + 0x3c);
  Expat_DoProlog_PoolClear(param_1 + 0x50);
  Expat_DoProlog_PoolClear(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  if (*(int *)(param_1 + 0xb8) != 0) {
    (**(code **)(param_2 + 0x14))(*(int *)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    (**(code **)(param_2 + 0x14))(*(int *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x80) = 1;
  return;
}

