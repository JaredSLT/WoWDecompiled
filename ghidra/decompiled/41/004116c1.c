
uint Crt_TextLd12RoundOrStatusBit2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_10 [12];
  
  uVar1 = Crt_ParseTextToLd12(local_10,param_2,param_3,param_4,0,0,0);
  iVar2 = Crt_Round96Bias40ToFloat10(local_10,param_1);
  if (iVar2 == 1) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}

