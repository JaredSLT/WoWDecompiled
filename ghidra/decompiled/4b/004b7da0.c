
uint __thiscall JenkinsHash_LookupDword1c_MaskFieldCc(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (((param_2 != (char *)0x0) && (*param_2 != '\0')) && (*(int *)(param_1 + 0xcc) != -1)) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(uint **)(*(int *)(param_1 + 0xc4) + 8 + (*(uint *)(param_1 + 0xcc) & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar3 & 1) != 0) {
        return 0;
      }
      if (puVar3 == (uint *)0x0) break;
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_2,0x7fffffff), iVar2 == 0)) {
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
        return puVar3[7];
      }
      puVar3 = *(uint **)((int)puVar3 +
                         *(int *)(*(int *)(param_1 + 0xc4) +
                                 (*(uint *)(param_1 + 0xcc) & uVar1) * 0xc) + 4);
    }
    return 0;
  }
  return 0;
}

