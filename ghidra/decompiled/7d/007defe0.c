
void __fastcall thunk_FT_ReleaseFrame48_ThenCall18(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    FT_Stream_ReleaseFrame();
  }
  (**(code **)(param_1 + 0x18))();
  return;
}

