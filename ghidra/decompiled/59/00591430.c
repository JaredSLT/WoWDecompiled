
void __fastcall GxMatrixRecord_PopIndex(int *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
  }
  return;
}

