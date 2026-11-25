
float10 __fastcall Unit_MoveSplineDuration(int param_1)

{
  if (*(int *)(param_1 + 0xa4c) != 0) {
    return (float10)*(uint *)(*(int *)(param_1 + 0xa4c) + 0x24);
  }
  return (float10)DAT_007ffd74;
}

