
void __thiscall lparser_singlevaraux(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    lparser_init_exp(0xff);
    return;
  }
  iVar1 = RevScanField34_MatchSlot18_OrMinus1();
  if (iVar1 < 0) {
    lparser_singlevaraux(param_2,0);
    if (*param_2 == 7) {
      if (param_3 != 0) {
        iVar1 = luaK_addk_tag4();
        param_2[1] = iVar1;
        return;
      }
    }
    else {
      iVar1 = lparser_indexupvalue(param_2);
      *param_2 = 6;
      param_2[1] = iVar1;
    }
  }
  else {
    lparser_init_exp(iVar1);
    if (param_3 == 0) {
      SetFlag3_WalkList14UntilIndex();
      return;
    }
  }
  return;
}

