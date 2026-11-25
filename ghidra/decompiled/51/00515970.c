
longlong __fastcall ScriptEvents_ResolveUnitToken(char *param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  uVar9 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar7,uVar9);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  iVar4 = SStr_CmpNI(param_1,s_player_00847894,6);
  if (iVar4 == 0) {
    pcVar6 = param_1 + 6;
    if (iVar3 == 0) {
      lVar8 = 0;
      goto LAB_005159d3;
    }
    piVar5 = *(int **)(iVar3 + 8);
    iVar3 = *piVar5;
  }
  else {
    iVar4 = SStr_CmpNI(param_1,&DAT_00846960,3);
    if (iVar4 != 0) {
      iVar3 = SStr_CmpNI(param_1,s_target_008428d8,6);
      lVar8 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
      if (iVar3 == 0) {
        pcVar6 = param_1 + 6;
      }
      else {
        iVar3 = SStr_CmpNI(param_1,s_partypet_00850cf4,8);
        if (iVar3 == 0) {
          pcVar6 = param_1 + 8;
          cVar2 = param_1[8];
          while (('/' < cVar2 && (cVar2 < ':'))) {
            pcVar6 = pcVar6 + 1;
            cVar2 = *pcVar6;
          }
          lVar8 = thunk_PartyFrame_GetPartyPetGuid();
        }
        else {
          iVar3 = SStr_CmpNI(param_1,s_party_0083f2c0,5);
          if (iVar3 == 0) {
            pcVar6 = param_1 + 5;
            cVar2 = param_1[5];
            while (('/' < cVar2 && (cVar2 < ':'))) {
              pcVar6 = pcVar6 + 1;
              cVar2 = *pcVar6;
            }
            lVar8 = thunk_PartyFrame_GuidPairAtIndex();
          }
          else {
            iVar3 = SStr_CmpNI(param_1,s_raidpet_00850cec,7);
            if (iVar3 == 0) {
              pcVar6 = param_1 + 7;
              cVar2 = param_1[7];
              while (('/' < cVar2 && (cVar2 < ':'))) {
                pcVar6 = pcVar6 + 1;
                cVar2 = *pcVar6;
              }
              lVar8 = GameUI_RaidPetGuid();
            }
            else {
              iVar3 = SStr_CmpNI(param_1,&DAT_0083f2b8,4);
              if (iVar3 == 0) {
                pcVar6 = param_1 + 4;
                cVar2 = param_1[4];
                while (('/' < cVar2 && (cVar2 < ':'))) {
                  pcVar6 = pcVar6 + 1;
                  cVar2 = *pcVar6;
                }
                lVar8 = Raid_GuidByIndex();
              }
              else {
                iVar3 = SStr_CmpNI(param_1,s_mouseover_00850ce0,9);
                if (iVar3 == 0) {
                  pcVar6 = param_1 + 9;
                  iVar3 = TheTypedLookup(DAT_00b4e2c8,DAT_00b4e2cc,0x62);
                  lVar8 = CONCAT44(DAT_00b4e2cc,DAT_00b4e2c8);
                  if (iVar3 == 0) {
                    return 0;
                  }
                }
                else {
                  iVar3 = SStr_CmpNI(param_1,&DAT_00850cdc,0x7fffffff);
                  lVar8 = CONCAT44(DAT_00b4e2d4,DAT_00b4e2d0);
                  if (iVar3 != 0) {
                    FrameScript_LogFormatted(s_Unknown_unit_name___s_00850cc4,param_1);
                    return 0;
                  }
                  pcVar6 = param_1 + 3;
                }
              }
            }
          }
        }
      }
      goto LAB_005159d3;
    }
    pcVar6 = param_1 + 3;
    if (iVar3 == 0) {
      return 0;
    }
    piVar5 = *(int **)(iVar3 + 0x110);
    if (*piVar5 == 0 && piVar5[1] == 0) {
      piVar5 = piVar5 + 2;
    }
    iVar3 = *piVar5;
  }
  lVar8 = CONCAT44(piVar5[1],iVar3);
LAB_005159d3:
  if (lVar8 != 0) {
    while (*pcVar6 != '\0') {
      iVar3 = SStr_CmpNI(pcVar6,s_target_008428d8,6);
      if (iVar3 != 0) {
        return 0;
      }
      pcVar6 = pcVar6 + 6;
      iVar3 = TheTypedLookup(lVar8,0x6e);
      if (iVar3 == 0) {
        return 0;
      }
      plVar1 = (longlong *)(*(int *)(iVar3 + 0x110) + 0x28);
      lVar8 = *plVar1;
      if (*(int *)plVar1 == 0 && *(int *)(*(int *)(iVar3 + 0x110) + 0x2c) == 0) {
        return *plVar1;
      }
    }
  }
  return lVar8;
}

