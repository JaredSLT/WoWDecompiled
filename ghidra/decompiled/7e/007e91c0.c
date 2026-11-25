
undefined4 Expat_initializeEncoding(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = XML_InstallUnknownEncodingCallbacks;
  if (*(char *)(param_1 + 0xec) == '\0') {
    pcVar1 = XML_InstallEncodingCallbacks;
  }
  iVar2 = (*pcVar1)(param_1 + 0x94,param_1 + 0x90,*(undefined4 *)(param_1 + 0xe8));
  if (iVar2 != 0) {
    return 0;
  }
  uVar3 = Expat_handleUnknownEncoding(param_1,*(undefined4 *)(param_1 + 0xe8));
  return uVar3;
}

