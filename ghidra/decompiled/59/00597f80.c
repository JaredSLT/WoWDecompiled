
void __thiscall GxTerrain_SetFlagStoreLayer(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = 1;
  GxTerrain_StoreLayerMask(param_3);
  return;
}

