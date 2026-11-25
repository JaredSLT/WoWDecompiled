
void Init72Nodes_905844_Field4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00905844;
  iVar2 = 0x48;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[-1] = 4;
    *puVar1 = puVar1;
    puVar1[1] = (uint)puVar1 | 1;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

