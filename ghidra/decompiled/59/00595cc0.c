
void __fastcall Span70_Copy15Keep5And6Then38(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x70);
  do {
    puVar2[-0xf] = *puVar2;
    if ((iVar1 != 5) && (iVar1 != 6)) {
      *puVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0xf);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x38);
  return;
}

