
void __thiscall Player_C_RefreshVisibleSlot(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_34 [12];
  
  if (((param_2 != 0) && (*(int *)(param_1 + 0xd30) != 0)) && (iVar1 = ItemStats_GetDisplayId(), 0 < iVar1)) {
    puVar4 = local_34;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_34[2] = *(undefined4 *)(*(int *)(param_2 + 8) + 0xc);
    uVar3 = 0;
    do {
      if ((1 << ((byte)uVar3 & 0x1f) & 0x7c3fdU) != 0) {
        if (uVar3 < *(uint *)(param_1 + 0x1d38)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x1d3c) + uVar3 * 8);
          iVar2 = *(int *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar3 * 8);
        }
        else {
          iVar1 = 0;
          iVar2 = 0;
        }
        if ((iVar1 == **(int **)(param_2 + 8)) && (iVar2 == (*(int **)(param_2 + 8))[1])) {
          Unit_DispatchItemVisualByArg(local_34,uVar3);
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x13);
  }
  return;
}

