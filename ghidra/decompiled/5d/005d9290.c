
void Item_C_ConfirmUse(void)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(DAT_00c4c240,DAT_00c4c244,0x317);
  if (iVar1 != 0) {
    Item_C_Use(&DAT_00c4c1d0,1);
  }
  DAT_00c4c240 = 0;
  DAT_00c4c244 = 0;
  return;
}

