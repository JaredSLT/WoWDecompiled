
void ClearPairArray_DAT_00bc7978_Count100(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00bc7978;
  iVar2 = 0x100;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

