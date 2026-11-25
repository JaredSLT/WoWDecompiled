
undefined ** __fastcall Player_C_CollectUnitTokens(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  *param_2 = 0;
  if (*param_1 == 0 && param_1[1] == 0) {
    return (undefined **)0x0;
  }
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar7);
  if (iVar2 == 0) {
    return (undefined **)0x0;
  }
  if ((*param_1 == **(int **)(iVar2 + 8)) && (param_1[1] == (*(int **)(iVar2 + 8))[1])) {
    puVar4 = (&PTR_DAT_008503d8)[*param_2];
    *param_2 = *param_2 + 1;
    SStr_CopyCapped(puVar4,s_player_00847894,0x20);
  }
  piVar3 = *(int **)(iVar2 + 0x110);
  if (*piVar3 == 0 && piVar3[1] == 0) {
    piVar3 = piVar3 + 2;
  }
  if ((*param_1 == *piVar3) && (param_1[1] == piVar3[1])) {
    puVar4 = (&PTR_DAT_008503d8)[*param_2];
    *param_2 = *param_2 + 1;
    SStr_CopyCapped(puVar4,&DAT_00846960,0x20);
  }
  if ((*param_1 == DAT_00b4e2d8) && (param_1[1] == DAT_00b4e2dc)) {
    puVar4 = (&PTR_DAT_008503d8)[*param_2];
    *param_2 = *param_2 + 1;
    SStr_CopyCapped(puVar4,s_target_008428d8,0x20);
  }
  iVar2 = 0;
  do {
    uVar5 = thunk_PartyFrame_GuidPairAtIndex();
    if ((*param_1 == (int)uVar5) && (param_1[1] == (int)((ulonglong)uVar5 >> 0x20))) {
      iVar1 = *param_2;
      puVar4 = (&PTR_DAT_008503d8)[iVar1];
      pcVar6 = s_party_d_0084c7b8;
LAB_00515d74:
      *param_2 = iVar1 + 1;
      SStr_PrintfVaStack(puVar4,0x20,pcVar6,iVar2 + 1);
      break;
    }
    uVar5 = thunk_PartyFrame_GetPartyPetGuid();
    if ((*param_1 == (int)uVar5) && (param_1[1] == (int)((ulonglong)uVar5 >> 0x20))) {
      iVar1 = *param_2;
      puVar4 = (&PTR_DAT_008503d8)[iVar1];
      pcVar6 = s_partypet_d_00850d0c;
      goto LAB_00515d74;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  iVar2 = 0;
  do {
    uVar5 = Raid_GuidByIndex();
    if ((*param_1 == (int)uVar5) && (param_1[1] == (int)((ulonglong)uVar5 >> 0x20))) {
      iVar1 = *param_2;
      puVar4 = (&PTR_DAT_008503d8)[iVar1];
      pcVar6 = s_raid_d_0084c7b0;
LAB_00515dd7:
      *param_2 = iVar1 + 1;
      SStr_PrintfVaStack(puVar4,0x20,pcVar6,iVar2 + 1);
      break;
    }
    uVar5 = GameUI_RaidPetGuid();
    if ((*param_1 == (int)uVar5) && (param_1[1] == (int)((ulonglong)uVar5 >> 0x20))) {
      iVar1 = *param_2;
      puVar4 = (&PTR_DAT_008503d8)[iVar1];
      pcVar6 = s_raidpet_d_00850d00;
      goto LAB_00515dd7;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x28);
  if ((*param_1 == DAT_00b4e2d0) && (param_1[1] == DAT_00b4e2d4)) {
    puVar4 = (&PTR_DAT_008503d8)[*param_2];
    *param_2 = *param_2 + 1;
    SStr_CopyCapped(puVar4,&DAT_00850cdc,0x20);
  }
  if ((*param_1 == DAT_00b4e2c8) && (param_1[1] == DAT_00b4e2cc)) {
    puVar4 = (&PTR_DAT_008503d8)[*param_2];
    *param_2 = *param_2 + 1;
    SStr_CopyCapped(puVar4,s_mouseover_00850ce0,0x20);
  }
  return &PTR_DAT_008503d8;
}

