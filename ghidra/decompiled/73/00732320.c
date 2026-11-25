
undefined4 __fastcall zlib_inflateEnd(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(code **)(param_1 + 0x24) != (code *)0x0)) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x2c) != 0) {
      (**(code **)(param_1 + 0x24))();
    }
    (**(code **)(param_1 + 0x24))();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}

