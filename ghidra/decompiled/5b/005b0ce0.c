
float10 __fastcall PartialFile_Progress(int param_1)

{
  if ((*(uint *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    return (float10)DAT_007ffd74;
  }
  return (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0x24) & 0x80000000) << 0x20) +
         (float10)(*(ulonglong *)(param_1 + 0x20) & 0x7fffffffffffffff)) /
         (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0x2c) & 0x80000000) << 0x20) +
         (float10)(*(ulonglong *)(param_1 + 0x28) & 0x7fffffffffffffff));
}

