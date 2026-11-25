
void CGItem_RegisterTypesAndFields(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_00b4145c == '\0') {
    uVar2 = 4;
    do {
      uVar1 = CObjectHeapList_AppendNamedSlot(*(undefined4 *)(uVar2 + 0x836708));
      *(undefined4 *)(&DAT_00b232e4 + uVar2) = uVar1;
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x20);
    DAT_00b4145c = '\x01';
  }
  UpdateField_ExpandNameTables();
  CONSOLECOMMAND_InsertNameUnder64(4,0);
  return;
}

