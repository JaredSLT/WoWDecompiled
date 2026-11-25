
undefined4 GameObject_C_SpellMatchesLock(undefined4 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint local_20;
  int local_c;
  
  iVar3 = GameObject_C_LockRow();
  if ((((iVar3 != 0) && (-1 < param_2)) && (param_2 <= DAT_00c0d78c)) &&
     (iVar4 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar4 != 0)) {
    piVar1 = (int *)(iVar3 + 0x24);
    piVar5 = (int *)(iVar4 + 0xf4);
    local_20 = 0;
    do {
      if (*piVar5 == 0x21) {
        local_c = 0;
        piVar6 = piVar1;
        do {
          if (((*(int *)(((iVar3 + 4) - (int)piVar1) + (int)piVar6) == 2) &&
              (piVar5[0x2d] == *piVar6)) &&
             (cVar2 = GameObject_C_LockTypeMatches(*(undefined4 *)(((iVar3 + 100) - (int)piVar1) + (int)piVar6)),
             cVar2 != '\0')) {
            return 1;
          }
          local_c = local_c + 1;
          piVar6 = piVar6 + 1;
        } while (local_c < 8);
      }
      if ((*piVar5 == 0x3b) && (iVar4 = TheTypedLookup(*param_1,param_1[1],0xbbc), iVar4 != 0)) {
        local_c = 0;
        piVar6 = piVar1;
        do {
          if (((*(int *)((int)piVar6 + ((iVar3 + 4) - (int)piVar1)) == 1) &&
              (*(int *)(*(int *)(iVar4 + 8) + 0xc) == *piVar6)) &&
             (cVar2 = GameObject_C_LockTypeMatches(*(undefined4 *)((int)piVar6 + ((iVar3 + 100) - (int)piVar1))),
             cVar2 != '\0')) {
            return 1;
          }
          local_c = local_c + 1;
          piVar6 = piVar6 + 1;
        } while (local_c < 8);
      }
      local_20 = local_20 + 1;
      piVar5 = piVar5 + 1;
    } while (local_20 < 3);
  }
  return 0;
}

