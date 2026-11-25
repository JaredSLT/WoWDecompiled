
void __fastcall FT_ReleaseFrame98ThenClear(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x98) != 0) {
    FT_Stream_ReleaseFrame();
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  return;
}

