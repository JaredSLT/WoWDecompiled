
uint __fastcall ReturnFirstByte_field28_else_2c_else_30(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x28);
  if (puVar1 != (undefined1 *)0x0) {
    return CONCAT31((int3)((uint)puVar1 >> 8),*puVar1);
  }
  puVar1 = *(undefined1 **)(param_1 + 0x2c);
  if (puVar1 != (undefined1 *)0x0) {
    return CONCAT31((int3)((uint)puVar1 >> 8),*puVar1);
  }
  if (*(byte **)(param_1 + 0x30) != (byte *)0x0) {
    return (uint)**(byte **)(param_1 + 0x30);
  }
  return 0;
}

