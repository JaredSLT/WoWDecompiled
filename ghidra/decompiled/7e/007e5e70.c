
void __fastcall ReleaseAndDeleteField10IfSet(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    return;
  }
  return;
}

