
undefined4 Expat_SetFieldE8_IfProc9550(int param_1,int param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x118) != Expat_InstallEncodingThenPrologProcessor) {
    return 0;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    iVar1 = Expat_StringPool_CopyString(param_1 + 0x248,param_2);
    *(int *)(param_1 + 0xe8) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

