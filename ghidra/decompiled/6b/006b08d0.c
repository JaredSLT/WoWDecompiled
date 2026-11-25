
void __fastcall Fill32_U16_Planes_DAT_00810bf4(ushort *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int local_1c;
  int local_18;
  ushort *local_14;
  uint local_c;
  
  uVar4 = 0;
  local_1c = 0x20;
  local_14 = param_1;
  do {
    local_18 = 0x20;
    do {
      uVar5 = uVar4;
      uVar4 = uVar5 >> 1;
      bVar2 = (byte)DAT_00810bac;
      if (*(int *)(param_2 + 0xc) == 0) {
        bVar1 = 0xff;
      }
      else {
        bVar1 = (byte)((*(byte *)(*(int *)(param_2 + 0xc) + uVar4) & DAT_00810ba4) << (bVar2 & 0x1f)
                      );
      }
      if (*(int *)(param_2 + 8) == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = (ushort)((*(byte *)(*(int *)(param_2 + 8) + uVar4) & DAT_00810ba4) << (bVar2 & 0x1f)
                        );
      }
      if (*(int *)(param_2 + 4) == 0) {
        local_c = 0xff;
      }
      else {
        local_c = (*(byte *)(*(int *)(param_2 + 4) + uVar4) & DAT_00810ba4) << (bVar2 & 0x1f);
      }
      if (param_3 == 0) {
        bVar2 = 0xff;
      }
      else {
        bVar2 = (&DAT_00810bf4)
                [((uint)*(byte *)((uVar5 >> 3) + param_3) & (&DAT_00810bb4)[uVar5 & 7]) >>
                 ((byte)(&DAT_00810bd4)[uVar5 & 7] & 0x1f)];
      }
      puVar6 = local_14 + 1;
      local_18 = local_18 + -1;
      *local_14 = (ushort)(((bVar2 & 0xfff0) << 4 | local_c & 0xf0) << 4) | uVar3 & 0xf0 |
                  (ushort)(bVar1 >> 4);
      uVar4 = uVar5 + 2;
      local_14 = puVar6;
    } while (local_18 != 0);
    uVar4 = uVar5 + 0x42;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}

