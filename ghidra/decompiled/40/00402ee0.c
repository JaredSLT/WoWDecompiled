
undefined4 Console_SetErrorDisplayEnabled(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    Console_ErrorDisplayEnabled_Clear();
  }
  else {
    Console_ErrorDisplayEnabled_Arm();
  }
  ConsoleClient_WriteLine();
  Console_StoreErrorDisplayArg();
  return 1;
}

