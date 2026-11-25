
undefined4 ScrollInfo_ApplySbCodeOnce(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SbCode_ToInternalScrollOp();
  if (iVar1 != -1) {
    iVar1 = ScrollInfo_ApplyOpAndSetPos(iVar1,1);
    if (iVar1 != 0) {
      uVar2 = NotifyThis_InvokeOrKeep1(2,0);
      return uVar2;
    }
  }
  return 0;
}

