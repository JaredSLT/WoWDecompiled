
void __fastcall UnitCombat_PostRecord(int param_1)

{
  UnitCombatLog_C_EmitHitModifier(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x10));
  return;
}

