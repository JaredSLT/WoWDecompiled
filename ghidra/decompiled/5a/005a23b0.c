
void __fastcall GfxObj_CallVtbl1a0AndClear27f0(int param_1)

{
  if (*(int *)(param_1 + 0x27f0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1a0))
              (*(int **)(param_1 + 0x38a8),
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x27ec) + 8) + 0x14));
    *(undefined4 *)(param_1 + 0x27f0) = 0;
  }
  return;
}

