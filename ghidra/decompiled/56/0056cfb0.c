
uint * __thiscall DBCache_Wdb8_FindNodeByKeyAndFourDwords(int param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_2) * 0xc + 8);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(*(int *)(param_1 + 0x1c) +
                                   (param_2 & *(uint *)(param_1 + 0x24)) * 0xc) + 4)) {
      if (*puVar1 == param_2) {
        iVar2 = 4;
        bVar5 = true;
        puVar3 = puVar1 + 5;
        puVar4 = param_3;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *puVar3 == *puVar4;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          return puVar1;
        }
      }
    }
  }
  return (uint *)0x0;
}

