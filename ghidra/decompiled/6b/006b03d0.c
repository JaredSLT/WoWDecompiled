
void __fastcall pack_64x64_4444_using_DAT_00810ba4(ushort *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int local_1c;
  int local_18;
  ushort *local_14;
  uint local_c;
  
  uVar5 = 0;
  local_1c = 0x40;
  local_14 = param_1;
  do {
    local_18 = 0x40;
    do {
      uVar1 = (&DAT_00810ba4)[uVar5 & 1];
      uVar6 = uVar5 >> 1;
      bVar3 = (byte)(&DAT_00810bac)[uVar5 & 1];
      if (*(int *)(param_2 + 0xc) == 0) {
        bVar2 = 0xff;
      }
      else {
        bVar2 = (byte)((*(byte *)(*(int *)(param_2 + 0xc) + uVar6) & uVar1) << (bVar3 & 0x1f));
      }
      if (*(int *)(param_2 + 8) == 0) {
        uVar4 = 0xff;
      }
      else {
        uVar4 = (ushort)((*(byte *)(*(int *)(param_2 + 8) + uVar6) & uVar1) << (bVar3 & 0x1f));
      }
      if (*(int *)(param_2 + 4) == 0) {
        local_c = 0xff;
      }
      else {
        local_c = (*(byte *)(*(int *)(param_2 + 4) + uVar6) & uVar1) << (bVar3 & 0x1f);
      }
      if (param_3 == 0) {
        bVar3 = 0xff;
      }
      else {
        bVar3 = (&DAT_00810bf4)
                [((uint)*(byte *)((uVar5 >> 3) + param_3) & (&DAT_00810bb4)[uVar5 & 7]) >>
                 ((byte)(&DAT_00810bd4)[uVar5 & 7] & 0x1f)];
      }
      puVar7 = local_14 + 1;
      uVar5 = uVar5 + 1;
      local_18 = local_18 + -1;
      *local_14 = (ushort)(((bVar3 & 0xfff0) << 4 | local_c & 0xf0) << 4) | uVar4 & 0xf0 |
                  (ushort)(bVar2 >> 4);
      local_14 = puVar7;
    } while (local_18 != 0);
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}

