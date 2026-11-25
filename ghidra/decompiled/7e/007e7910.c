
uint Expat_externalEntityContentProcessor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = Expat_doContent(param_1,1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,param_4);
  if (uVar2 == 0) {
    cVar1 = GrowChain_Field220_OrFail(param_1);
    uVar2 = (uint)(cVar1 == '\0');
  }
  return uVar2;
}

