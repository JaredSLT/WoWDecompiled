
undefined4 mapObjOverbright_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    DAT_00ca809c = 0;
    return 1;
  }
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (-1 < *(int *)(iVar1 + 0x98)) {
    ConsoleClient_WriteLine();
    DAT_00ca809c = 1;
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

