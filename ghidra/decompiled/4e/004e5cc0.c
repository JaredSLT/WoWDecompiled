
void __fastcall ActionBar_CommitMacroIdMatch128(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0;
    do {
      uVar1 = (&DAT_00bc6980)[uVar2];
      if ((uVar1 == 0) || ((uVar1 & 0xf0000000) != 0x40000000)) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 & 0xbfffffff;
      }
      if (uVar1 == param_1) {
        ActionBar_CommitSlotOpcode128(0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x78);
  }
  return;
}

