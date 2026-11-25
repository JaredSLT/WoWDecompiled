
void GUILDUPDATETIMESTAMP_FreeBlock(void)

{
  if (DAT_00c4d670 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4d670,s___AUGUILDUPDATETIMESTAMP___00860170,0xfffffffe,0);
  }
  return;
}

