
undefined4 Opcode129_Read120U32s(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c4c2b4;
  iVar2 = 0x78;
  do {
    CDataStore_ReadU32(puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

