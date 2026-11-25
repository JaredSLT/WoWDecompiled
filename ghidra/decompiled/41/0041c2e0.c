
uint * __thiscall PrefetchHash_FindByString(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (*(int *)(param_1 + 0x24) != -1) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + 8 + (uVar1 & *(uint *)(param_1 + 0x24)) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 +
                           *(int *)(*(int *)(param_1 + 0x1c) +
                                   (uVar1 & *(uint *)(param_1 + 0x24)) * 0xc) + 4)) {
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_2,0x7fffffff);
        if (iVar2 == 0) {
          return puVar3;
        }
      }
    }
  }
  return (uint *)0x0;
}

