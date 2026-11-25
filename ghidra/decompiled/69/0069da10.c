
undefined4 Collide_StoreSecondOutPlus1c(int *param_1)

{
  int iVar1;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = Collide_FirstFlag10RecordIfEnabled(local_14,&local_8,local_10,local_c);
  if (iVar1 != 0) {
    *param_1 = local_8 + 0x1c;
    return 1;
  }
  return 0;
}

