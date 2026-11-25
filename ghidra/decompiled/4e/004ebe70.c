
void __thiscall CSimpleFrame_CallLayer28_LinkTexIf0(undefined4 param_1,undefined4 param_2,int param_3)

{
  CSimpleFrame_CallLayerRegion28(param_2,param_3);
  if (param_3 == 0) {
    CSimpleBatchedTexture_LinkRenderCallback(MinimapFrame_RenderIfThis,param_1);
  }
  return;
}

