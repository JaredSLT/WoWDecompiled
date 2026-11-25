
void __fastcall GxTerrain_SetFlagIfDeviceAndLayer(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    GxTerrain_SetFlagStoreLayer(param_2,param_3);
  }
  return;
}

