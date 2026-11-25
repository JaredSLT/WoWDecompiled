
void zlib_stream(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
      return;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x13c4) = 0;
    if (*(char *)(param_2 + 0x1390) != '\0') {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = 0xffffffff;
      }
      *(undefined4 *)(param_2 + 0x13c4) = 0xffffffff;
      return;
    }
    if (*(char *)(param_2 + 0x13c8) != '\0') {
      zlib_stream_release_state(param_2 + 0x1394);
    }
    Crt_FreeSbhOrHeap(param_2);
  }
  return;
}

