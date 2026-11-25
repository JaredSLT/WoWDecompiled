
void __fastcall pack_63_replicate_edge_4444_DAT_00810ba4(ushort *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int local_1c;
  int local_18;
  byte local_14;
  ushort *local_8;
  
  uVar7 = 0;
  local_1c = 0x3f;
  puVar6 = param_1;
  do {
    local_8 = puVar6;
    local_18 = 0x3f;
    puVar6 = local_8;
    do {
      local_8 = puVar6;
      uVar8 = uVar7;
      uVar7 = (&DAT_00810ba4)[uVar8 & 1];
      uVar5 = uVar8 >> 1;
      bVar4 = (byte)(&DAT_00810bac)[uVar8 & 1];
      if (*(int *)(param_2 + 0xc) == 0) {
        bVar1 = 0xff;
      }
      else {
        bVar1 = (byte)((*(byte *)(*(int *)(param_2 + 0xc) + uVar5) & uVar7) << (bVar4 & 0x1f));
      }
      if (*(int *)(param_2 + 8) == 0) {
        local_14 = 0xff;
      }
      else {
        local_14 = (byte)((*(byte *)(*(int *)(param_2 + 8) + uVar5) & uVar7) << (bVar4 & 0x1f));
      }
      if (*(int *)(param_2 + 4) == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = (byte)((*(byte *)(*(int *)(param_2 + 4) + uVar5) & uVar7) << (bVar4 & 0x1f));
      }
      if (param_3 == 0) {
        bVar3 = 0xff;
      }
      else {
        bVar3 = (&DAT_00810bf4)
                [((uint)*(byte *)((uVar8 >> 3) + param_3) & (&DAT_00810bb4)[uVar8 & 7]) >>
                 ((byte)(&DAT_00810bd4)[uVar8 & 7] & 0x1f)];
      }
      local_18 = local_18 + -1;
      *local_8 = ((bVar3 & 0xfff0) << 4 | bVar4 & 0xfff0) << 4 | local_14 & 0xfff0 |
                 (ushort)(bVar1 >> 4);
      uVar7 = uVar8 + 1;
      puVar6 = local_8 + 1;
    } while (local_18 != 0);
    local_8[1] = *local_8;
    uVar7 = uVar8 + 2;
    local_1c = local_1c + -1;
    puVar6 = local_8 + 2;
  } while (local_1c != 0);
  puVar6 = local_8 + -0x3e;
  puVar9 = local_8 + 2;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar9 = *(undefined4 *)puVar6;
    puVar6 = puVar6 + 2;
    puVar9 = puVar9 + 2;
  }
  return;
}

