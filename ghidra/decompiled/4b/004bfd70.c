
int __fastcall TradeFrame_CloseErrorId(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 4) {
    return 0xc1 - (uint)(param_2 != 0);
  }
  if (param_1 != 0x11) {
    if (param_1 != 0x1c) {
      iVar1 = ClientResult_MapToErrorId();
      return iVar1;
    }
    return (-(uint)(param_2 != 0) & 0xfe) + 0xd3;
  }
  return (param_2 != 0) + 0xc2;
}

