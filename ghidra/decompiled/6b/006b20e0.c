
void __fastcall
CGxBuf_PopTwoOrResizeCaffcc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_00caffcc == 0) {
    uVar2 = thunk_GxPoolSlot_ResizeStoreDims(param_1);
    *param_2 = uVar2;
    uVar2 = thunk_GxPoolSlot_ResizeStoreDims(param_3);
    *param_4 = uVar2;
    return;
  }
  *param_2 = *(undefined4 *)(DAT_00caffd0 + -8 + DAT_00caffcc * 4);
  *param_4 = *(undefined4 *)(DAT_00caffd0 + -4 + DAT_00caffcc * 4);
  uVar1 = DAT_00caffcc - 2;
  if ((DAT_00caffcc < uVar1) && (DAT_00caffc8 < uVar1)) {
    uVar3 = DAT_00caffd4;
    if (DAT_00caffd4 == 0) {
      if (uVar1 < 0x40) {
        uVar3 = uVar1;
        for (uVar4 = DAT_00caffcc - 3 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar3 = uVar4;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00caffd4 = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar4 = uVar1;
    if (uVar1 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
    }
    CGxBufPtr_SetCapacity(uVar4);
  }
  DAT_00caffcc = uVar1;
  ClearByteAtField1C();
  ClearByteAtField1C();
  return;
}

