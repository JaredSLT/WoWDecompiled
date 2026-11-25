
void Expat_InstallEncodingThenPrologProcessor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = Expat_initializeEncoding(param_1);
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x118) = Expat_prologProcessor;
    Expat_prologProcessor(param_1,param_2,param_3,param_4);
  }
  return;
}

