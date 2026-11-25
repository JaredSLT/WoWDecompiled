
uint __fastcall FieldDyn_FindIndex48_Miss4A(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_0083a0f0)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x48);
  return 0x4a;
}

