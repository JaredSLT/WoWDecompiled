
void __fastcall GfxObj_CallVtblA8AndClear3a38(int param_1)

{
  if (*(int *)(param_1 + 0x3a38) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xa8))(*(int **)(param_1 + 0x38a8));
    *(undefined4 *)(param_1 + 0x3a38) = 0;
  }
  return;
}

