
void __thiscall Player_C_SendReadItemInBag(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 == **(int **)(param_1 + 8)) && (param_3 == (*(int **)(param_1 + 8))[1])) {
    Player_C_SendReadItem(0xff,param_4);
    return;
  }
  uVar1 = 0x13;
  while( true ) {
    if (uVar1 < *(uint *)(param_1 + 0x1d38)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1d3c) + uVar1 * 8);
      iVar3 = *(int *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar1 * 8);
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
    }
    if ((iVar2 == param_2) && (iVar3 == param_3)) break;
    uVar1 = uVar1 + 1;
    if (0x16 < uVar1) {
      return;
    }
  }
  Player_C_SendReadItem(uVar1,param_4);
  return;
}

