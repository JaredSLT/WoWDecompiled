
void Unit_C_LogEnvDmgAndPlayVisual(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  if (((param_2 != 0) || (param_3 != 0)) || (param_4 != 0)) {
    UnitCombatLog_C_LogEnvironmentalDamage(param_2,param_3,param_4);
    cVar2 = Unit_C_IsActivePlayer();
    if (cVar2 != '\0') {
      uVar3 = 0;
      if (param_3 != 0) {
        uVar3 = 0x20;
      }
      if (param_4 != 0) {
        uVar3 = uVar3 | 0x40;
      }
      UnitCombatLog_EmitHitModifierFwd(*(undefined4 *)(&DAT_00809274 + param_1 * 4),uVar3);
    }
  }
  iVar1 = (&DAT_00c4d8e4)[param_1];
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0d750)) &&
     (iVar1 = *(int *)(DAT_00c0d74c + iVar1 * 4), iVar1 != 0)) {
    Unit_C_PlaySpellVisualKit(0,iVar1,0,0);
  }
  return;
}

