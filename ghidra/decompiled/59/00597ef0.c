
void __fastcall GxTerrain_Flag30_ScaleQuadStoreLayerMask(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar1 = ScaleByteQuadBy_DAT_008026c8(&stack0x00000008);
  GxTerrain_StoreLayerMask(uVar1);
  return;
}

