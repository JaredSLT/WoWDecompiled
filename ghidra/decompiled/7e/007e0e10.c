
void __fastcall Glyph_CopyCachedRangeMetrics(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x2b0);
  iVar4 = iVar1 + 0xe0;
  if (*(int *)(iVar1 + 0x310) != 0) {
    bVar2 = LookupCachedOrScannedRangeByte();
    iVar4 = *(int *)(iVar1 + 0x314 + (uint)bVar2 * 4);
  }
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(iVar4 + 0x228);
  *(undefined4 *)(param_1 + 800) = *(undefined4 *)(iVar4 + 0x22c);
  uVar3 = Return6b46bOr8000By4d8And846c();
  *(undefined4 *)(param_1 + 0x318) = uVar3;
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(iVar4 + 0x208);
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(iVar4 + 0x20c);
  return;
}

