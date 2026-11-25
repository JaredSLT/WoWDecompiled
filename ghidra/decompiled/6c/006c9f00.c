
undefined4 __fastcall TheByteReader_Read16(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    TheByteReader(uVar1 + param_2);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return param_1;
}

