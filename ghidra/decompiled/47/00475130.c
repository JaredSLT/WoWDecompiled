
void __thiscall NameGen_RollWeightedTrigramName(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int local_14;
  int local_c;
  
  pcVar6 = param_2;
  for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  local_14 = 0;
  for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
LAB_00475160:
  do {
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar8 = 0;
    local_c = 0;
    iVar5 = iVar3;
    if (*param_2 == '\0') {
      iVar2 = 0;
      if (0 < iVar3) {
        pcVar6 = *(char **)(param_1 + 0x14);
        do {
          if (*pcVar6 == '_') {
            if (iVar2 < iVar5) {
              iVar5 = iVar2;
            }
            if (iVar8 < iVar2) {
              iVar8 = iVar2;
            }
          }
          else if (iVar5 < iVar8) break;
          iVar2 = iVar2 + 1;
          pcVar6 = pcVar6 + 8;
        } while (iVar2 < iVar3);
      }
    }
    else {
      iVar2 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = SStr_Len(param_2);
          iVar3 = SStr_CmpN(*(int *)(param_1 + 0x14) + iVar2 * 8,param_2 + iVar3 + -2,2);
          if (iVar3 == 0) {
            if (iVar2 < iVar5) {
              iVar5 = iVar2;
            }
            if (local_c < iVar2) {
              local_c = iVar2;
            }
          }
          else {
            iVar8 = local_c;
            if (iVar5 < local_c) break;
          }
          iVar2 = iVar2 + 1;
          iVar8 = local_c;
        } while (iVar2 < *(int *)(param_1 + 0x1c));
      }
    }
    if (iVar8 < iVar5) goto LAB_004752b1;
    CRandom__uint32();
    iVar2 = GuildTabardEmblem_MulHiU32();
    iVar3 = local_14;
    if (iVar5 <= iVar8) {
      piVar7 = (int *)(*(int *)(param_1 + 0x14) + 4 + iVar5 * 8);
      do {
        iVar3 = iVar5;
        if (iVar2 < *piVar7) break;
        iVar2 = iVar2 - *piVar7;
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 2;
        iVar3 = local_14;
      } while (iVar5 <= iVar8);
    }
    local_14 = iVar3;
    if (*param_2 == '\0') {
      SStr_CopyCapped(param_2,*(int *)(param_1 + 0x14) + local_14 * 8,param_3);
      goto LAB_00475160;
    }
    pcVar6 = (char *)(*(int *)(param_1 + 0x14) + 2 + local_14 * 8);
    if (*pcVar6 == '\0') goto LAB_004752b1;
    SStr_AppendCapped(param_2,pcVar6,param_3);
    uVar4 = SStr_Len(param_2);
    if (param_3 - 1 <= uVar4) {
LAB_004752b1:
      Crt_Memmove_Alt(param_2,param_2 + 1,param_3 - 1);
      cVar1 = Crt_LockSlotLazyInit_3((int)*param_2);
      *param_2 = cVar1;
      return;
    }
  } while( true );
}

