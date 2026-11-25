
void Init25Nodes_b05bec_Field8(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b05bec;
  iVar2 = 0x19;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[-1] = 8;
    *puVar1 = puVar1;
    puVar1[1] = (uint)puVar1 | 1;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

