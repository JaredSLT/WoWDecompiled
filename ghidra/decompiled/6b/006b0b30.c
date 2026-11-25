
void __fastcall FillStride2_U16_OrFFF_DAT_00810ba4_Skip3c(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint local_10;
  int local_c;
  
  uVar1 = 0;
  local_10 = 0;
  do {
    local_c = 0x1f;
    do {
      puVar4 = param_1;
      uVar2 = uVar1;
      local_c = local_c + -1;
      *puVar4 = (ushort)(byte)((*(byte *)((uVar2 >> 1) + param_2) & (byte)DAT_00810ba4) <<
                              ((byte)DAT_00810bac & 0x1f)) << 8 | 0xfff;
      uVar1 = uVar2 + 2;
      param_1 = puVar4 + 1;
    } while (local_c != 0);
    uVar1 = uVar2 + 3 & 1;
    param_1 = puVar4 + 2;
    iVar3 = uVar2 + 4;
    puVar4[1] = (ushort)(byte)((*(byte *)((uVar2 + 3 >> 1) + param_2) &
                               *(byte *)(&DAT_00810ba4 + uVar1)) <<
                              ((byte)(&DAT_00810bac)[uVar1] & 0x1f)) << 8 | 0xfff;
    if (local_10 == 0x3c) {
      iVar3 = uVar2 + 0x44;
    }
    local_10 = local_10 + 2;
    uVar1 = iVar3 + 0x40;
  } while (local_10 < 0x40);
  return;
}

