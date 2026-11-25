
undefined4 Expat_StoreByteIfEncodingPrologProcessor(int param_1,undefined1 param_2)

{
  if (*(code **)(param_1 + 0x118) != Expat_InstallEncodingThenPrologProcessor) {
    return 0x1a;
  }
  *(undefined1 *)(param_1 + 0x289) = param_2;
  return 0;
}

