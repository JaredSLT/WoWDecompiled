
bool __thiscall Player_C_ItemBagAndSlot(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x114) + 8);
  iVar2 = *(int *)(*(int *)(param_2 + 0x114) + 0xc);
  if ((iVar1 == **(int **)(param_1 + 8)) && (iVar2 == (*(int **)(param_1 + 8))[1])) {
    *param_3 = -1;
    cVar3 = Player_C_BagSlotIndex(**(undefined4 **)(param_2 + 8),(*(undefined4 **)(param_2 + 8))[1]);
    *param_4 = cVar3;
    return cVar3 != -1;
  }
  cVar3 = Player_C_BagSlotIndex(iVar1,iVar2);
  *param_3 = cVar3;
  if (cVar3 == -1) {
    return false;
  }
  piVar4 = (int *)TheTypedLookup(iVar1,iVar2,0x23f2);
  if (piVar4 == (int *)0x0) {
    return false;
  }
  iVar1 = **(int **)(param_2 + 8);
  iVar2 = (*(int **)(param_2 + 8))[1];
  puVar5 = (uint *)(**(code **)(*piVar4 + 0x10))();
  if (*puVar5 != 0) {
    piVar4 = (int *)puVar5[1];
    uVar6 = 0;
    while ((*piVar4 != iVar1 || (piVar4[1] != iVar2))) {
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 2;
      if (*puVar5 <= uVar6) {
        return false;
      }
    }
    if (-1 < (int)uVar6) {
      *param_4 = (char)uVar6;
      return true;
    }
  }
  return false;
}

