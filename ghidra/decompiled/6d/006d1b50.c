
void __fastcall KeyframeY_StoreGlobalsAndTruncByte(int param_1)

{
  undefined1 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = DAT_00ce9b78;
  *(undefined4 *)(param_1 + 0x10) = DAT_00ce9b7c;
  *(undefined4 *)(param_1 + 0x14) = DAT_00ce9b80;
  LerpSortedKeyframeYOrPrev(DAT_00ce9b64);
  uVar1 = TheTruncateItCalls();
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  return;
}

