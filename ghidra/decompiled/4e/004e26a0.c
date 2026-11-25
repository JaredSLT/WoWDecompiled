
void TextSlotTables_ClearIdFields(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_00bbc690 + uVar1) = 0xffffffff;
    uVar1 = uVar1 + 0x80c;
  } while (uVar1 < 0x80c0);
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_00bb74c0 + uVar1) = 0;
    uVar1 = uVar1 + 0x20c;
  } while (uVar1 < 0x4180);
  return;
}

