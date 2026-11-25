
undefined4 __thiscall CObjectHeap_TakeSlot0xc(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == *(int *)(param_1 + 0x18)) {
    CObjectHeap_Grow0xc(1,1);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 0xc);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    puVar7 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar7 = puVar1;
    }
    iVar3 = CObjectHeap_AllocIndexSlab(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                         param_1 + 0x1c);
    iVar6 = iVar4;
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    uVar5 = 0;
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 8) + 8 + iVar4 * 0xc;
      do {
        uVar2 = *(uint *)(iVar3 + -0xc);
        iVar3 = iVar3 + -0xc;
        iVar4 = iVar4 + -1;
        if ((uVar5 <= uVar2) && (uVar2 != *(uint *)(param_1 + 0x14))) {
          uVar5 = uVar2;
          iVar6 = iVar4;
        }
      } while (iVar4 != 0);
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + iVar6 * 0xc);
  }
  iVar4 = CObjectHeap_PopFreeSlot(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,
                       param_1 + 0x1c,param_3);
  if (iVar4 == 0) {
    return 0;
  }
  *param_2 = *param_2 + *(int *)(param_1 + 0x14) * iVar6;
  if (puVar7[2] == *(int *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  return 1;
}

