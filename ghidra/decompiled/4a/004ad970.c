
void Player_C_RefreshSendMailItems(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  uVar4 = 0;
  if (iVar1 != 0) {
    DAT_00b6efb0 = 0;
    local_14 = DAT_00b6ee2c;
    if (DAT_00b6ee2c != 0) {
      local_18 = iVar1 + 0x1d38;
      do {
        iVar1 = **(int **)(DAT_00b6ee30 + uVar4 * 4);
        if ((iVar1 < 0) || (DAT_00c0d714 < iVar1)) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(DAT_00c0d710 + iVar1 * 4);
        }
        iVar2 = Bag_C_FindItemFixedPred(*(undefined4 *)(iVar1 + 4),0);
        if (iVar2 == 0) {
          uVar6 = 0;
          uVar3 = 0;
        }
        else {
          uVar6 = **(undefined4 **)(iVar2 + 8);
          uVar3 = (*(undefined4 **)(iVar2 + 8))[1];
        }
        iVar2 = *(int *)(DAT_00b6ee30 + uVar4 * 4);
        *(undefined4 *)(iVar2 + 0x10) = uVar6;
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        iVar2 = *(int *)(DAT_00b6ee30 + uVar4 * 4);
        if ((*(int *)(iVar2 + 8) != 0) ||
           (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0x14) != 0)) {
          local_20 = 0;
          local_1c = 0;
          iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 4),&local_20,0,0,0);
          if (iVar1 != 0) {
            DAT_00b6efb0 = DAT_00b6efb0 + 1;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_14);
    }
    CRT_qsort(DAT_00b6ee30,local_14,4,ItemStats_ComparePresentThenField24);
  }
  return;
}

