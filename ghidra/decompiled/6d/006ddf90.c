
uint SkillLineAbility_FirstRaceClassMatch(uint param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  if (DAT_00ceab60 != 0xffffffff) {
    puVar3 = *(uint **)(DAT_00ceab58 + 8 + (DAT_00ceab60 & param_1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar3 & 1) != 0) {
        return 0;
      }
      if (puVar3 == (uint *)0x0) {
        return 0;
      }
      if (*puVar3 == param_1) break;
      puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00ceab58 + (DAT_00ceab60 & param_1) * 0xc) + 4)
      ;
    }
    uVar1 = puVar3[7];
    uVar4 = puVar3[6];
    iVar5 = 0;
    if (0 < (int)uVar1) {
      do {
        cVar2 = SkillLineAbility_RaceClassAccept(*(undefined4 *)(uVar4 + 8),*(undefined4 *)(uVar4 + 0xc),0,0);
        if (cVar2 != '\0') {
          return uVar4;
        }
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 + 0x20;
      } while (iVar5 < (int)uVar1);
    }
  }
  return 0;
}

