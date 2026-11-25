
undefined4 Console_SetProfanityFilter(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = SStr_AtoiSigned(param_1);
  ConsoleClient_WriteLine();
  DAT_00843600 = uVar1;
  return 1;
}

