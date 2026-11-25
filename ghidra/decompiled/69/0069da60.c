
undefined4 Collide_ZeroOutIfFlag10Hit(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar1 = Collide_FirstFlag10RecordIfEnabled(local_14,local_10,local_c,local_8);
  if (iVar1 != 0) {
    *param_1 = 0;
    return 1;
  }
  return 0;
}

