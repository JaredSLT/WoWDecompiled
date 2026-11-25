
char * __fastcall UIADDON_LookupStr30_SkipState2(undefined4 param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    puVar4 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar2) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar4 & 1) != 0) {
        return (char *)0x0;
      }
      if (puVar4 == (uint *)0x0) {
        return (char *)0x0;
      }
      if ((*puVar4 == uVar2) && (iVar3 = SStr_CmpNI(puVar4[5],param_1,0x7fffffff), iVar3 == 0))
      break;
      puVar4 = *(uint **)((int)puVar4 + *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar2) * 0xc) + 4);
    }
    pcVar1 = (char *)puVar4[0xc];
    if ((pcVar1 != (char *)0x0) && ((*pcVar1 != '\0' && (puVar4[9] != 2)))) {
      return pcVar1;
    }
  }
  return (char *)0x0;
}

