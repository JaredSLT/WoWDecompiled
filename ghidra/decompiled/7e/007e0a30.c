
undefined4 __fastcall FT_ReleaseFrame8_ClearNameBuf(undefined1 *param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    param_2 = FT_Stream_ReleaseFrame();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return param_2;
}

