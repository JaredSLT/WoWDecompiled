
void __fastcall Fill32_Stride2_U16_OrFFF_DAT_00810bac(ushort *param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  int local_10;
  int local_c;
  
  uVar2 = 0;
  local_10 = 0x20;
  do {
    local_c = 0x20;
    puVar1 = param_1;
    do {
      uVar3 = uVar2;
      param_1 = puVar1 + 1;
      local_c = local_c + -1;
      *puVar1 = (ushort)(byte)((*(byte *)((uVar3 >> 1) + param_2) & (byte)DAT_00810ba4) <<
                              ((byte)DAT_00810bac & 0x1f)) << 8 | 0xfff;
      puVar1 = param_1;
      uVar2 = uVar3 + 2;
    } while (local_c != 0);
    uVar2 = uVar3 + 0x42;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}

