
undefined4 __fastcall
WNDREC_EnsureLinkThenInsertEvt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar1 = WNDREC_FindNodeByField8();
  if (iVar1 == 0) {
    WNDREC_Link();
  }
  uVar2 = SEvt_Error57UnlessInsertArgs(param_1,param_2,param_3,0,param_4);
  return uVar2;
}

