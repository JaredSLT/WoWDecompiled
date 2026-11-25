
void __fastcall ReleaseDelete_IfPlusFa10(int param_1)

{
  if (*(int *)(param_1 + 0xfa10) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    return;
  }
  return;
}

