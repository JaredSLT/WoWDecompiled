
void __fastcall ReleaseAndDeleteAtZero_IfSlot0Null(int *param_1)

{
  if ((*param_1 == 0) && (param_1[4] != 0)) {
    Fastcall_ReleaseAndDeleteAtZero();
    return;
  }
  return;
}

