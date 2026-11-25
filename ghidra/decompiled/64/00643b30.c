
void __thiscall InvokeChainAtMaskedSlot(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  if (*(uint *)(param_1 + 0x6c) != 0xffffffff) {
    puVar3 = *(uint **)(*(int *)(param_1 + 100) + (*(uint *)(param_1 + 0x6c) & param_2) * 0xc + 8);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 +
                           *(int *)(*(int *)(param_1 + 100) +
                                   (*(uint *)(param_1 + 0x6c) & param_2) * 0xc) + 4)) {
      if (*puVar3 == param_2) {
        uVar2 = puVar3[8];
        if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
          uVar2 = 0;
        }
        while( true ) {
          if ((uVar2 & 1) != 0) {
            return;
          }
          if (uVar2 == 0) break;
          uVar1 = *(uint *)(uVar2 + 4);
          (**(code **)(uVar2 + 0xc))(param_1,*(undefined4 *)(uVar2 + 8));
          uVar2 = uVar1;
        }
        return;
      }
    }
  }
  return;
}

