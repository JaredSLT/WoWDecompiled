
undefined4 Console_SetErrorDisplayShown(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    Console_ErrorDisplayShown_Arm();
  }
  else {
    Console_ErrorDisplayShown_Clear();
  }
  ConsoleClient_WriteLine();
  Console_StoreErrorDisplayArg();
  return 1;
}

