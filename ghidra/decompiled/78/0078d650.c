
void __thiscall CSimpleFrame_LinkRenderCallbackIfLayer2(undefined4 param_1,undefined4 param_2,int param_3)

{
  CSimpleFrame_CallLayerRegion28(param_2,param_3);
  if (param_3 == 2) {
    CSimpleBatchedTexture_LinkRenderCallback(MovieFrame_DrawIfAdvance314,param_1);
  }
  return;
}

