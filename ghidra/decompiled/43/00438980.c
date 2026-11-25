
void __fastcall InvokeCodePtr_Zero32AtField20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [8];
  
  puVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  InvokeCodePtrWithField10(*(undefined4 *)(param_1 + 0x20),local_24);
  return;
}

