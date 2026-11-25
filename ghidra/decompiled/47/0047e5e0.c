
uint __fastcall FieldDyn_FindIndex20_Miss2A(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_0083a220)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return 0x2a;
}

