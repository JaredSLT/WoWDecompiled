
void InitSelfList_DAT_00cecafc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00cecafc;
  iVar3 = 2;
  do {
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar1 = puVar2 + -3;
    *puVar1 = puVar1;
    puVar2[-2] = (uint)puVar1 | 1;
    puVar2[-4] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[-1] = 0;
    *puVar2 = puVar2;
    puVar2[1] = (uint)puVar2 | 1;
    puVar2 = puVar2 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

