
uint __thiscall FieldDyn_FindIndex127_OrSecondary(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00838f90)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x127);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      if ((&DAT_00839430)[uVar1] == param_1) {
        return uVar1 + 0x127;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x283);
  }
  return 0x446;
}

