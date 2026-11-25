
int __fastcall Cursor20_ReadBe24IfPlus2(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x20);
  iVar2 = 0;
  puVar3 = puVar1;
  if (puVar1 + 2 < *(undefined1 **)(param_1 + 0x24)) {
    puVar3 = puVar1 + 3;
    iVar2 = (int)CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]);
  }
  *(undefined1 **)(param_1 + 0x20) = puVar3;
  return iVar2;
}

