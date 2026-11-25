
uint * __fastcall UIADDON_LookupPtr48_ByHash(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar1) * 0xc) + 4)
        ) {
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) {
          return puVar3 + 0x12;
        }
      }
    }
  }
  return (uint *)0x0;
}

