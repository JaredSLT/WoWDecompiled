
void __fastcall RefObj_ReleaseClear28OrSErr57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
  }
  else {
    Fastcall_ReleaseAndDeleteAtZero();
    if (*(uint *)(param_1 + 4) < 2) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      Fastcall_ReleaseAndDeleteAtZero();
      return;
    }
  }
  return;
}

