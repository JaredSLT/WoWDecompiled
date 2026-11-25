
undefined4 __fastcall RaidInfo_MatchMemberSummon(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if ((*param_1 == 0 && param_1[1] == 0) || (uVar3 = 0, DAT_00b713e0 == 0)) {
    return 0;
  }
  if (DAT_00b713e0 != 0) goto LAB_004baf4f;
  puVar4 = (undefined4 *)0x0;
  do {
    iVar1 = TheTypedLookup(*puVar4,puVar4[1],0x1db);
    if (iVar1 == 0) {
      if (((*(byte *)(puVar4 + 6) & 1) != 0) && (puVar4[0x24] == *param_1)) {
        bVar5 = puVar4[0x25] == param_1[1];
        goto LAB_004bafac;
      }
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x110);
      if (*piVar2 == 0 && piVar2[1] == 0) {
        piVar2 = piVar2 + 2;
      }
      if (*piVar2 == *param_1) {
        bVar5 = piVar2[1] == param_1[1];
LAB_004bafac:
        if (bVar5) {
          return 1;
        }
      }
    }
    uVar3 = uVar3 + 1;
    if (DAT_00b713e0 <= uVar3) {
      return 0;
    }
LAB_004baf4f:
    puVar4 = (undefined4 *)(&DAT_00b712a8)[uVar3];
  } while( true );
}

