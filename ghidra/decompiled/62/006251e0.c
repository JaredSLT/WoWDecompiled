
void __fastcall Player_C_FlushXpMessage(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xc80) != 0) {
    UnitCombatLogXP_C_LogXpGain(0,*(undefined4 *)(param_1 + 0xc84),*(undefined4 *)(param_1 + 0xc88));
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      Unit_SubmitNameCount(*(undefined4 *)(param_1 + 0xc80));
    }
    *(undefined4 *)(param_1 + 0xc80) = 0;
  }
  return;
}

