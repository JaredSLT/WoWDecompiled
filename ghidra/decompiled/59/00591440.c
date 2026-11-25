
int * __fastcall GxMatrixRecord_MarkDirtyReturnSlot(int *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[*param_1 + 0x42] = param_1[*param_1 + 0x42] & 0xfffffffe;
  return param_1 + *param_1 * 0x10 + 2;
}

