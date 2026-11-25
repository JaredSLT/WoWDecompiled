
uint __fastcall FieldDyn_FindIndexA7_MissB6(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00839e48)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xa7);
  return 0xb6;
}

