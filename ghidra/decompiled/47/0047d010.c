
uint __fastcall FieldDyn_FindIndex5_Miss14(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00838f6c)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 5);
  return 0x14;
}

