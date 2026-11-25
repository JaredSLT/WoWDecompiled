
void __fastcall Fill64x64_U16_OrFFF_DAT_00810ba4(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  int local_10;
  int local_c;
  
  uVar3 = 0;
  local_10 = 0x40;
  do {
    local_c = 0x40;
    puVar4 = param_1;
    do {
      uVar1 = uVar3 & 1;
      uVar2 = uVar3 >> 1;
      param_1 = puVar4 + 1;
      uVar3 = uVar3 + 1;
      local_c = local_c + -1;
      *puVar4 = (ushort)(byte)((*(byte *)(uVar2 + param_2) & *(byte *)(&DAT_00810ba4 + uVar1)) <<
                              ((byte)(&DAT_00810bac)[uVar1] & 0x1f)) << 8 | 0xfff;
      puVar4 = param_1;
    } while (local_c != 0);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}

