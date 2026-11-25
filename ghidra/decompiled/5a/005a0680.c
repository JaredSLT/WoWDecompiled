
undefined4 GfxShader_ReleaseFill95130RecreateKind(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x24) == 0) {
    GfxShader_ReleaseKind0ComObject(&param_1);
    Bls_LoadKindTableAndDispatch(&param_1,0,param_2,1);
    GfxShader_CreateKind0ViaVtbl16c(param_1);
  }
  else if (*(int *)(param_1 + 0x24) == 1) {
    GfxShader_ReleaseKind1ComObject(&param_1);
    Bls_LoadKindTableAndDispatch(&param_1,1,param_2,1);
    GfxShader_CreateKind1ViaVtbl1a8(param_1);
    return 1;
  }
  return 1;
}

