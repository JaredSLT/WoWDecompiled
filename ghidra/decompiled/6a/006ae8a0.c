
void __fastcall CGxBuf_PopTwoOrResizeCa82f8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_00ca82f8 != 0) {
    *param_1 = *(undefined4 *)(DAT_00ca82fc + -8 + DAT_00ca82f8 * 4);
    *param_2 = *(undefined4 *)(DAT_00ca82fc + -4 + DAT_00ca82f8 * 4);
    uVar1 = DAT_00ca82f8 - 2;
    if ((DAT_00ca82f8 < uVar1) && (DAT_00ca82f4 < uVar1)) {
      uVar3 = DAT_00ca8300;
      if (DAT_00ca8300 == 0) {
        if (uVar1 < 0x40) {
          uVar3 = uVar1;
          for (uVar4 = DAT_00ca82f8 - 3 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar3 = uVar4;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          DAT_00ca8300 = 0x40;
          uVar3 = 0x40;
        }
      }
      uVar4 = uVar1;
      if (uVar1 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
      }
      CGxBufPtr_SetCapacity(uVar4);
    }
    DAT_00ca82f8 = uVar1;
    ClearByteAtField1C();
    ClearByteAtField1C();
    return;
  }
  uVar2 = thunk_GxPoolSlot_ResizeStoreDims(DAT_0086b558);
  *param_1 = uVar2;
  uVar2 = thunk_GxPoolSlot_ResizeStoreDims(DAT_0086b578);
  *param_2 = uVar2;
  return;
}

