
void Expat_InitUnknownEncoding_Store17At86(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = XmlInitUnknownEncoding_Map80_Conv170(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x86) = 0x17;
  }
  return;
}

