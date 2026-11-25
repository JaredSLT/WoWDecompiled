
void __fastcall GxTerrain_ScaleQuadThenSetFlagLayer(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = ScaleByteQuadBy_DAT_008026c8(&stack0x00000004);
    GxTerrain_SetFlagStoreLayer(param_2,uVar1);
  }
  return;
}

