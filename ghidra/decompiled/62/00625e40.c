
undefined4 __fastcall UnitCombat_C_AllowMeleeLog(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0xac) != 0) && (*(int *)(param_1 + 0xa4) != 1)) {
    uVar1 = 0;
  }
  return uVar1;
}

