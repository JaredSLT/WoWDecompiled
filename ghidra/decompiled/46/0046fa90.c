
void __thiscall CSimpleFrame_CallLayer28_LinkTexIf2(int param_1,undefined4 param_2,int param_3)

{
  CSimpleFrame_CallLayerRegion28(param_2,param_3);
  if ((*(int *)(param_1 + 0x318) != 0) && (param_3 == 2)) {
    CSimpleBatchedTexture_LinkRenderCallback(GxScene_UpdateThenPresentFullViewport,param_1);
  }
  return;
}

