
undefined2 __fastcall Cursor20_ReadBe16OrZero(int param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x20);
  uVar2 = 0;
  puVar3 = puVar1;
  if (puVar1 + 1 < *(undefined1 **)(param_1 + 0x24)) {
    puVar3 = puVar1 + 2;
    uVar2 = CONCAT11(*puVar1,puVar1[1]);
  }
  *(undefined1 **)(param_1 + 0x20) = puVar3;
  return uVar2;
}

