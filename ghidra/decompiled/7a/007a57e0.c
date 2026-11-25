
void __thiscall FmodSound_LinkOrUnlinkStoredPair(int param_1,int param_2,int param_3)

{
  if ((*(uint *)(param_1 + 0x38) & 0x8000000) != 0) {
    *(int *)(param_1 + 0x68) = param_2;
    *(int *)(param_1 + 0x6c) = param_3;
    if (param_2 != 0 || param_3 != 0) {
      FmodSound_LinkPairList();
      return;
    }
    FmodSound_UnlinkPairList();
  }
  return;
}

