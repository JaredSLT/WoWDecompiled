
void __fastcall UnitCombat_PostHeal(undefined4 param_1,undefined4 param_2,char param_3)

{
  UnitCombatLog_C_EmitHitModifier(param_2,0,-(param_3 != '\0') & 0x80);
  return;
}

