
uint __fastcall Macro_FindIconSlot(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00bdcc60)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x24);
  return 0xffffffff;
}

