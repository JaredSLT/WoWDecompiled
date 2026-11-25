
void __fastcall TheByteReader_ReadNineThenPrefix(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    TheByteReader(param_1 + 0x2a + uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 9);
  TheByteReader(param_1 + 0x28);
  return;
}

