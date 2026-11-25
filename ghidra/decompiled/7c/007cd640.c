
void __fastcall Outline_AdvanceEndPtrs(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x18) + *(short *)(param_1 + 0x16) * 8;
  *(int *)(param_1 + 0x3c) = (int)*(short *)(param_1 + 0x16) + *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x20) + *(short *)(param_1 + 0x14) * 2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x30) + *(short *)(param_1 + 0x16) * 8;
  }
  return;
}

