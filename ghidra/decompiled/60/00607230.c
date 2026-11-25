
uint __fastcall Player_C_CombatLogRelationFlip01(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = Player_C_CombatLogRelation();
  if (uVar1 == 0) {
    *param_2 = 1;
    return 1;
  }
  if (uVar1 == 1) {
    *param_2 = 0;
    return 1;
  }
  return uVar1 & 0xffffff00;
}

