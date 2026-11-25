
void __fastcall UnitCombat_C_SetState5WhenBlocked(int param_1,int param_2)

{
  if (((param_2 != 0) && (*(int *)(param_1 + 0x14) == 0)) && (*(int *)(param_1 + 0xb0) != 0)) {
    *(undefined4 *)(param_1 + 0xa4) = 5;
  }
  return;
}

