
undefined4 CollideFlag10_BothQueriesOrZero(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar2 = Collide_FirstFlag10RecordIfEnabled(local_10,local_c,local_14,&local_8);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = WMOAreaTable_StoreBsearchHit(*(undefined4 *)(local_8 + 0x14c),param_1);
  if (cVar1 != '\0') {
    cVar1 = WMOAreaTable_StoreBsearchHit(0xffffffff,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

