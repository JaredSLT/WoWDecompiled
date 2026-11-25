
void __fastcall GxPool_PopPairOrResize(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_00c81b84 == 0) {
    uVar2 = thunk_GxPoolSlot_ResizeStoreDims(0x51);
    *param_1 = uVar2;
    uVar2 = thunk_GxPoolSlot_ResizeStoreDims(0xc0);
    *param_2 = uVar2;
    return;
  }
  *param_1 = *(undefined4 *)(DAT_00c81b88 + -8 + DAT_00c81b84 * 4);
  *param_2 = *(undefined4 *)(DAT_00c81b88 + -4 + DAT_00c81b84 * 4);
  uVar1 = DAT_00c81b84 - 2;
  if ((DAT_00c81b84 < uVar1) && (DAT_00c81b80 < uVar1)) {
    uVar3 = DAT_00c81b8c;
    if (DAT_00c81b8c == 0) {
      if (uVar1 < 0x40) {
        uVar3 = uVar1;
        for (uVar4 = DAT_00c81b84 - 3 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar3 = uVar4;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00c81b8c = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar4 = uVar1;
    if (uVar1 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
    }
    CGxBufPtr_SetCapacity(uVar4);
  }
  DAT_00c81b84 = uVar1;
  ClearByteAtField1C();
  ClearByteAtField1C();
  return;
}

