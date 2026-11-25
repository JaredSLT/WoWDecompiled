
void __fastcall ITEMPORTRAIT_StampBlp2Header(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 4);
  for (iVar1 = 0x125; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 4) = 0x32504c42;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0xe) = 2;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  return;
}

