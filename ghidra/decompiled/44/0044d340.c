
undefined4 __fastcall GetField20OrError57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x20);
}

