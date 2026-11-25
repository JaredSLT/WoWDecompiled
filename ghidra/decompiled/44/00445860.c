
bool __fastcall WowIni_HasHashedName(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  if (*(int *)(param_1 + 0x2c) != -1) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(uint **)(*(int *)(param_1 + 0x24) + 8 + (*(uint *)(param_1 + 0x2c) & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 +
                           *(int *)(*(int *)(param_1 + 0x24) +
                                   (*(uint *)(param_1 + 0x2c) & uVar1) * 0xc) + 4)) {
      if (*puVar3 == uVar1) {
        if (puVar3[5] == param_2) goto LAB_004458f0;
        iVar2 = SStr_CmpNI(puVar3[5],param_2,0x7fffffff);
        if (iVar2 == 0) goto LAB_004458f0;
      }
    }
  }
  puVar3 = (uint *)0x0;
LAB_004458f0:
  return puVar3 != (uint *)0x0;
}

