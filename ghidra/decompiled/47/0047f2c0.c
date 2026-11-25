
uint __fastcall FieldDyn_FindIndex3_Miss6(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_0083a2a8)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  return 6;
}

