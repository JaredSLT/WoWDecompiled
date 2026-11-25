
undefined4 SFile_CompleteRequest_ReturnOr57(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = SFile_CompleteRequest();
  return uVar1;
}

