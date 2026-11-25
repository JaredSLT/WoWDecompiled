
void __thiscall CGxDeviceD3d_SetVertexShaderOrNull(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_2 + 0x2c) != 0)) {
    if (*(int *)(param_2 + 0x20) == 0) {
      GfxShader_CreateKind0ViaVtbl16c(param_2);
    }
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x170))
              (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_2 + 0x20));
    Flag30_CallSlot8TwiceThenClear(param_2,1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0x170))(*(int **)(param_1 + 0x38a8),0);
  return;
}

