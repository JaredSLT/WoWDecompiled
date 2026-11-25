
int __thiscall ParticleNode_FindType1Record3c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    uVar1 = *param_2;
    if (uVar1 < *(uint *)(param_1 + 100)) {
      return *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + uVar1 * 4) * 0x40 + 0x3c +
                     *(int *)(param_1 + 0x4c));
    }
    *param_2 = uVar1 - *(uint *)(param_1 + 100);
  }
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = ParticleNode_FindType1Record3c(param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

