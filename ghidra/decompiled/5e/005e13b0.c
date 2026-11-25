
byte __thiscall Player_C_BagSlotIndex(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = 0;
  if (*(uint *)(param_1 + 0x1d38) != 0) {
    uVar2 = 0;
    do {
      if (uVar2 < *(uint *)(param_1 + 0x1d38)) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x1d3c) + uVar2 * 8);
        iVar3 = *(int *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar2 * 8);
      }
      else {
        iVar4 = 0;
        iVar3 = 0;
      }
      if ((iVar4 == param_2) && (iVar3 == param_3)) {
        return bVar1;
      }
      bVar1 = bVar1 + 1;
      uVar2 = (uint)bVar1;
    } while (uVar2 < *(uint *)(param_1 + 0x1d38));
  }
  return 0xff;
}

