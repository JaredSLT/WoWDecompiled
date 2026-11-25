
undefined4 ScrollInfo_ApplySignedLineDelta(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = ScrollInfo_ApplyOpAndSetPos((0 < (int)param_1) + '\x02',
                       (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f));
  if (iVar1 != 0) {
    uVar2 = NotifyThis_InvokeOrKeep1(2,0);
    return uVar2;
  }
  return 1;
}

