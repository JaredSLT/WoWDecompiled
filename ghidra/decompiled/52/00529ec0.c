
void UNIT_SKINNABLE(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar7 = param_3;
  uVar2 = FrameScript_GetText(0);
  pcVar1 = param_2;
  SStr_CopyCapped(param_2,uVar2,uVar7);
  if (*pcVar1 != '\0') {
    param_3 = DAT_00c0d3a8;
    iVar5 = (&DAT_00b700e4)[*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1];
    if (iVar5 != 0) {
      if ((iVar5 < 0) || (DAT_00c0d78c < iVar5)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4);
      }
      uVar6 = 0;
      piVar3 = (int *)(iVar5 + 0xf4);
      do {
        if (*piVar3 == 0x5f) {
          Spell_C_RoundPackedEffectMods(&param_2,&param_1,0,0,0);
          if (0 < (int)param_2) {
            puVar4 = (undefined4 *)Tooltip_TradeskillDifficultyColor();
            param_3 = *puVar4;
          }
          break;
        }
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar6 < 3);
    }
    GameTooltip_AppendLineLeftNull(pcVar1,&param_3,0);
  }
  return;
}

