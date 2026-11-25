
void __fastcall FmodSound_FadeE04AndClearFieldCbc(int param_1)

{
  if (*(int *)(param_1 + 0xcbc) != 0) {
    FmodSound_FadeE04IfUnpackOk();
    *(undefined4 *)(param_1 + 0xcbc) = 0;
  }
  return;
}

