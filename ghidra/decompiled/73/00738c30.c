
void ReadPair_0x1394_0x1398_if_status_4(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0xfffffffe;
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x13c4) != 4) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = 0xffffffff;
      }
      *(undefined4 *)(param_2 + 0x13c4) = 0xffffffff;
      return;
    }
    if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = 0;
      }
      *(undefined4 *)(param_2 + 0x13c4) = 0;
      *param_4 = *(undefined4 *)(param_2 + 0x1398);
      *param_3 = *(undefined4 *)(param_2 + 0x1394);
      return;
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0xfffffffe;
    }
    *(undefined4 *)(param_2 + 0x13c4) = 0xfffffffe;
  }
  return;
}

