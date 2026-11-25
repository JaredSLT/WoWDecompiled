
void __fastcall
UnitCombatLog_C_EmitHitModifier(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = &DAT_00882748;
  if (param_3 < 1) {
    if ((param_5 & 0x20) == 0) {
      if ((param_5 & 0x800) == 0) {
        if ((param_5 & 0x40) != 0) {
          pcVar3 = s_RESIST_00843348;
        }
      }
      else {
        pcVar3 = s_BLOCK_0083f300;
      }
    }
    else {
      pcVar3 = s_ABSORB_00843350;
    }
  }
  else if ((char)param_5 < '\0') {
    pcVar3 = s_CRITICAL_00843370;
  }
  else if ((param_5 & 0x4000) == 0) {
    if ((char)(param_5 >> 8) < '\0') {
      pcVar3 = s_CRUSHING_00843358;
    }
  }
  else {
    pcVar3 = s_GLANCING_00843364;
  }
  iVar1 = Player_C_CollectUnitTokens();
  iVar2 = 0;
  if (0 < (int)param_5) {
    do {
      FrameScript_SignalEventArgs(0xb6,s__s_s_s_d_d_0084333c,*(undefined4 *)(iVar1 + iVar2 * 4),param_2,pcVar3,
                   param_3,param_4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_5);
  }
  return;
}

