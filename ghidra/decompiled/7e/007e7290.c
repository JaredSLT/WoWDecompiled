
undefined4 XML_SetParamEntityParsing(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x118) != Expat_InstallEncodingThenPrologProcessor) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x28c) = param_2;
  return 1;
}

