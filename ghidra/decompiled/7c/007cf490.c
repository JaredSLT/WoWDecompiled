
undefined2 __fastcall Cursor20_ReadU16IfPlus1(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = *(undefined2 **)(param_1 + 0x20);
  uVar2 = 0;
  puVar3 = puVar1;
  if ((int)puVar1 + 1U < *(uint *)(param_1 + 0x24)) {
    puVar3 = puVar1 + 1;
    uVar2 = *puVar1;
  }
  *(undefined2 **)(param_1 + 0x20) = puVar3;
  return uVar2;
}

