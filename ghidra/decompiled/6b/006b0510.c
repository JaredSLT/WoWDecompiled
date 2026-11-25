
void __fastcall pack_even_step_4444_until_0x40_DAT_00810ba4(ushort *param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_2c;
  int local_28;
  byte local_24;
  ushort *local_14;
  
  uVar6 = 0;
  local_2c = 0;
  local_14 = param_1;
  do {
    local_28 = 0x1f;
    puVar2 = local_14;
    do {
      local_14 = puVar2;
      uVar7 = uVar6;
      uVar6 = uVar7 >> 1;
      bVar4 = (byte)DAT_00810bac;
      if (*(int *)(param_2 + 0xc) == 0) {
        bVar1 = 0xff;
      }
      else {
        bVar1 = (byte)((*(byte *)(*(int *)(param_2 + 0xc) + uVar6) & DAT_00810ba4) << (bVar4 & 0x1f)
                      );
      }
      if (*(int *)(param_2 + 8) == 0) {
        local_24 = 0xff;
      }
      else {
        local_24 = (byte)((*(byte *)(*(int *)(param_2 + 8) + uVar6) & DAT_00810ba4) <<
                         (bVar4 & 0x1f));
      }
      if (*(int *)(param_2 + 4) == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = (byte)((*(byte *)(*(int *)(param_2 + 4) + uVar6) & DAT_00810ba4) << (bVar4 & 0x1f));
      }
      if (param_3 == 0) {
        bVar5 = 0xff;
      }
      else {
        bVar5 = (&DAT_00810bf4)
                [((uint)*(byte *)((uVar7 >> 3) + param_3) & (&DAT_00810bb4)[uVar7 & 7]) >>
                 ((byte)(&DAT_00810bd4)[uVar7 & 7] & 0x1f)];
      }
      puVar2 = local_14 + 1;
      local_28 = local_28 + -1;
      *local_14 = ((bVar5 & 0xfff0) << 4 | bVar4 & 0xfff0) << 4 | local_24 & 0xfff0 |
                  (ushort)(bVar1 >> 4);
      uVar6 = uVar7 + 2;
    } while (local_28 != 0);
    uVar8 = uVar7 + 3;
    uVar6 = (&DAT_00810ba4)[uVar8 & 1];
    uVar3 = uVar8 >> 1;
    bVar4 = (byte)(&DAT_00810bac)[uVar8 & 1];
    if (*(int *)(param_2 + 0xc) == 0) {
      bVar1 = 0xff;
    }
    else {
      bVar1 = (byte)((*(byte *)(*(int *)(param_2 + 0xc) + uVar3) & uVar6) << (bVar4 & 0x1f));
    }
    if (*(int *)(param_2 + 8) == 0) {
      local_28._0_1_ = 0xff;
    }
    else {
      local_28._0_1_ = (byte)((*(byte *)(*(int *)(param_2 + 8) + uVar3) & uVar6) << (bVar4 & 0x1f));
    }
    if (*(int *)(param_2 + 4) == 0) {
      bVar4 = 0xff;
    }
    else {
      bVar4 = (byte)((*(byte *)(*(int *)(param_2 + 4) + uVar3) & uVar6) << (bVar4 & 0x1f));
    }
    if (param_3 == 0) {
      bVar5 = 0xff;
    }
    else {
      bVar5 = (&DAT_00810bf4)
              [((uint)*(byte *)((uVar8 >> 3) + param_3) & (&DAT_00810bb4)[uVar8 & 7]) >>
               ((byte)(&DAT_00810bd4)[uVar8 & 7] & 0x1f)];
    }
    local_14 = local_14 + 2;
    iVar9 = uVar7 + 4;
    *puVar2 = ((bVar5 & 0xfff0) << 4 | bVar4 & 0xfff0) << 4 | (byte)local_28 & 0xfff0 |
              (ushort)(bVar1 >> 4);
    if (local_2c == 0x3c) {
      iVar9 = uVar7 + 0x44;
    }
    local_2c = local_2c + 2;
    uVar6 = iVar9 + 0x40;
  } while (local_2c < 0x40);
  return;
}

