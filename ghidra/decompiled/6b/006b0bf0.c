
void __fastcall Fill63_DupEdge_U16_OrFFF_DAT_00810ba4(ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  int local_10;
  int local_c;
  
  uVar2 = 0;
  local_10 = 0x3f;
  do {
    local_c = 0x3f;
    do {
      puVar4 = param_1;
      uVar3 = uVar2;
      local_c = local_c + -1;
      *puVar4 = (ushort)(byte)((*(byte *)((uVar3 >> 1) + param_2) &
                               *(byte *)(&DAT_00810ba4 + (uVar3 & 1))) <<
                              ((byte)(&DAT_00810bac)[uVar3 & 1] & 0x1f)) << 8 | 0xfff;
      uVar2 = uVar3 + 1;
      param_1 = puVar4 + 1;
    } while (local_c != 0);
    puVar4[1] = *puVar4;
    param_1 = puVar4 + 2;
    uVar2 = uVar3 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  puVar4 = puVar4 + -0x3e;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)param_1 = *(undefined4 *)puVar4;
    puVar4 = puVar4 + 2;
    param_1 = param_1 + 2;
  }
  return;
}

