
undefined4 __fastcall ServerLink_PassUnlessReason5Soon(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00c4e0e4;
  if ((param_1 == 5) && (iVar1 = thunk_ServerLink_TruncTickOrTsc(), (iVar1 - DAT_00c4e0e4) + -10000 < 0)) {
    return 0;
  }
  DAT_00c4e0e4 = iVar1;
  return 1;
}

