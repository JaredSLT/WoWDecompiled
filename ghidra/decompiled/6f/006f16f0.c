
undefined4 __fastcall SSignature_CheckFileName(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  SSignature_AllocContext(4);
  iVar1 = SSignature_GetField0C();
  Sha1_UpdateKeepBlockTail(param_4 - iVar1);
  uVar2 = SStr_Len(param_2);
  Sha1_UpdateKeepBlockTail(uVar2);
  Sha1_UpdateKeepBlockTail(iVar1);
  uVar2 = SSignature_Matches(&DAT_008119ec);
  return uVar2;
}

