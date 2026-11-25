
undefined4 __fastcall RaidInfo_MatchMemberOrSummon(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  if ((*param_1 == 0 && param_1[1] == 0) || (uVar2 = 0, DAT_00b713e0 == 0)) {
    return 0;
  }
  if (DAT_00b713e0 != 0) goto LAB_004baff3;
  piVar3 = (int *)0x0;
  do {
    if ((*piVar3 == *param_1) && (piVar3[1] == param_1[1])) {
      return 1;
    }
    iVar1 = TheTypedLookup(*piVar3,piVar3[1],499);
    if (iVar1 == 0) {
      if (((*(byte *)(piVar3 + 6) & 1) != 0) && (piVar3[0x24] == *param_1)) {
        bVar4 = piVar3[0x25] == param_1[1];
        goto LAB_004bb059;
      }
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x110);
      if (*piVar3 == 0 && piVar3[1] == 0) {
        piVar3 = piVar3 + 2;
      }
      if (*piVar3 == *param_1) {
        bVar4 = piVar3[1] == param_1[1];
LAB_004bb059:
        if (bVar4) {
          return 1;
        }
      }
    }
    uVar2 = uVar2 + 1;
    if (DAT_00b713e0 <= uVar2) {
      return 0;
    }
LAB_004baff3:
    piVar3 = (int *)(&DAT_00b712a8)[uVar2];
  } while( true );
}

