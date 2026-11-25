
float10 __fastcall Unit_MoveSplineElapsed(int param_1)

{
  if (*(int *)(param_1 + 0xa4c) != 0) {
    return (float10)*(int *)(*(int *)(param_1 + 0xa4c) + 0x20);
  }
  return (float10)DAT_007ffd74;
}

