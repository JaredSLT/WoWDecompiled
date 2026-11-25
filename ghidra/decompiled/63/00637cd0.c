
void __fastcall UnitCombatLogXP_C_PostXpGainText(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = TheTruncateItCalls();
  if ((param_1 != 0) && ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 3 & 1) != 0)) {
    if (iVar1 == param_2) {
      uVar2 = Object_C_GetNameOrUnknown(0);
      uVar3 = FrameScript_GetText(0);
      UnitCombatLog_C_PostUnlessType5e(0x2d,uVar3,uVar2,param_2);
      return;
    }
    uVar2 = FrameScript_GetText(0);
    uVar4 = param_2 - iVar1 >> 0x1f;
    iVar1 = (param_2 - iVar1 ^ uVar4) - uVar4;
    uVar3 = Object_C_GetNameOrUnknown(0);
    UnitCombatLog_C_PostUnlessType5e(0x2d,uVar2,uVar3,param_2,iVar1);
    return;
  }
  if (iVar1 == param_2) {
    uVar2 = FrameScript_GetText(0);
    UnitCombatLog_C_PostUnlessType5e(0x2d,uVar2,param_2);
    return;
  }
  uVar2 = FrameScript_GetText(0);
  uVar4 = param_2 - iVar1 >> 0x1f;
  iVar1 = (param_2 - iVar1 ^ uVar4) - uVar4;
  uVar3 = FrameScript_GetText(0);
  UnitCombatLog_C_PostUnlessType5e(0x2d,uVar2,uVar3,param_2,iVar1);
  return;
}

