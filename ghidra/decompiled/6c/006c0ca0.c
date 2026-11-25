
void __fastcall LightRec_OrBit20SetEnabled(int param_1)

{
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x20;
  LightRec_SetEnabledAndLink(1);
  return;
}

