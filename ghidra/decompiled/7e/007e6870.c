
void Expat_InitPrologPoolEncoding(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[0x46] = Expat_InstallEncodingThenPrologProcessor;
  XmlPrologStateInit(param_1 + 0x40);
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Expat_StringPool_CopyString(param_1 + 0x92,param_2);
  }
  param_1[0x3a] = uVar1;
  param_1[0x87] = 0;
  XML_InstallEncodingCallbacks(param_1 + 0x25,param_1 + 0x24,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  param_1[0x1d] = param_1;
  param_1[6] = param_1[2];
  param_1[7] = param_1[2];
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x88] = 0;
  param_1[0x8a] = 0;
  param_1[0x8d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3d] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)((int)param_1 + 0x289) = 0;
  param_1[0xa3] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  return;
}

