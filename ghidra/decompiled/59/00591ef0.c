
void __fastcall CGxDevice_InitFourRecords254c(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_1 + 0x254c);
  iVar2 = 4;
  do {
    *(undefined4 *)(puVar1 + -2) = 0;
    *puVar1 = 0xff;
    puVar1[1] = 0xff;
    puVar1 = puVar1 + 0x2a;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

