
void __fastcall COMBATLOG_XPLOSS_FIRSTPERSON_UNNAMED(int param_1)

{
  undefined4 uVar1;
  
  param_1 = -param_1;
  uVar1 = FrameScript_GetText(0);
  UnitCombatLog_C_PostUnlessType5e(0x2d,uVar1,param_1);
  return;
}

