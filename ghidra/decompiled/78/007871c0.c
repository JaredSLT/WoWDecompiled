
void __thiscall CSimpleFrame_LinkRenderCallbackIfLayer4(undefined4 param_1,undefined4 param_2,int param_3)

{
  CSimpleFrame_CallLayerRegion28(param_2,param_3);
  if (param_3 == 4) {
    CSimpleBatchedTexture_LinkRenderCallback(CSimpleTop_ClipViewportToQuad_OrthoFlipZ,param_1);
  }
  return;
}

