
void Expat_DtdInitPoolsAndHashes(int param_1,int param_2)

{
  param_2 = param_2 + 0xc;
  Expat_StringPool_Init(param_1 + 0x50,param_2);
  Expat_StringPool_Init(param_1 + 0x68,param_2);
  ClearFourFieldsAndStoreCallback(param_1,param_2);
  ClearFourFieldsAndStoreCallback(param_1 + 0x14,param_2);
  ClearFourFieldsAndStoreCallback(param_1 + 0x28,param_2);
  ClearFourFieldsAndStoreCallback(param_1 + 0x3c,param_2);
  *(undefined1 *)(param_1 + 0x83) = 0;
  ClearFourFieldsAndStoreCallback(param_1 + 0x84,param_2);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x80) = 1;
  return;
}

