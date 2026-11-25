
undefined4 WMOArea_CacheName(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = Collide_FirstFlag10RecordIfEnabled(local_14,local_10,&local_8,&local_c);
  if (iVar1 != 0) {
    if (*(int *)(local_8 + 0x8c) == 0) {
      uVar2 = WMOAreaTable_LocaleName(*(undefined4 *)(local_c + 0x14c));
      *(undefined4 *)(local_8 + 0x8c) = uVar2;
    }
    *param_1 = *(undefined4 *)(local_8 + 0x8c);
    if (*(int *)(local_8 + 0x7c) != 0) {
      *param_2 = *(int *)(local_8 + 0x7c);
    }
    return 1;
  }
  return 0;
}

