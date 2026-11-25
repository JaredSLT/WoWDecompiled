
void __fastcall FT_Stream_ReleaseFrame(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FT_Mem_FreeAndClear();
  }
  *param_2 = 0;
  return;
}

