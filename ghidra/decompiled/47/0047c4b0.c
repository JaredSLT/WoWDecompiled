
uint __fastcall FieldDyn_FindIndex3_Miss20(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00838f50)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  return 0x20;
}

