
void __fastcall CallVfunc4DeleteFlagIfNonNull(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(1);
  }
  return;
}

