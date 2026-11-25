
bool __fastcall ActionBar_MacroIconOrOccupied(int param_1)

{
  int iVar1;
  
  if (((&DAT_00bc6980)[param_1] != 0) && (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x40000000)) {
    iVar1 = Macro_IconSlotIsValid();
    if (iVar1 == 0) {
      return false;
    }
  }
  return (&DAT_00bc6980)[param_1] != 0;
}

