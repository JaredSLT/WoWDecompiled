
void ScreenRect_ClearTwoCounts(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00be0b90;
  iVar2 = 2;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

