
undefined4 Collide_CopyTwoFlag10Blocks40(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = Collide_FirstFlag10RecordIfEnabled(&local_8,local_14,local_10,local_c);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(local_8 + 0x94);
    param_1 = param_1 - (int)puVar2;
    iVar1 = 8;
    do {
      *(undefined4 *)(param_1 + (int)puVar2) = *puVar2;
      *(undefined4 *)(param_1 + 4 + (int)puVar2) = puVar2[1];
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(local_8 + 0xd4);
    param_2 = param_2 - (int)puVar2;
    iVar1 = 8;
    do {
      *(undefined4 *)(param_2 + (int)puVar2) = *puVar2;
      *(undefined4 *)(param_2 + 4 + (int)puVar2) = puVar2[1];
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 1;
}

