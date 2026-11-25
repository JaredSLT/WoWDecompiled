
undefined4 Collide_StoreThreeNestedFlag10Fields(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = Collide_FirstFlag10RecordIfEnabled(&local_c,&local_8,&local_10,local_14);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(*(int *)(local_8 + 0x120) + 0x20);
    *param_2 = *(undefined4 *)(*(int *)(local_c + 0x118) + 4);
    uVar1 = *(undefined4 *)(local_10 + 0x7c);
    *param_3 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

