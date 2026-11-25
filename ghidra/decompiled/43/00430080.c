
void __thiscall COsControlPtr_RemoveByFindIndex(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FindPtrIndexInField1cOrMinusOne(param_2);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0x18);
    uVar5 = iVar1 - 1;
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x1c) + -4 + iVar1 * 4);
    if ((*(uint *)(param_1 + 0x18) < uVar5) && (*(uint *)(param_1 + 0x14) < uVar5)) {
      uVar3 = *(uint *)(param_1 + 0x20);
      if (uVar3 == 0) {
        if (uVar5 < 0x40) {
          uVar3 = uVar5;
          for (uVar4 = iVar1 - 2U & uVar5; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar3 = uVar4;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0x40;
          uVar3 = 0x40;
        }
      }
      uVar4 = uVar5;
      if (uVar5 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
      COsControlPtr_SetCapacity(uVar4);
    }
    *(uint *)(param_1 + 0x18) = uVar5;
  }
  return;
}

