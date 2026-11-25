
void __fastcall CLayoutFrame_FontBatchIfE0AndText(int param_1)

{
  if (((*(int *)(param_1 + 0xe0) != 0) && (*(char **)(param_1 + 0xf0) != (char *)0x0)) &&
     (**(char **)(param_1 + 0xf0) != '\0')) {
    CLayoutFrame_FontBatchIfRectOk(param_1);
  }
  return;
}

