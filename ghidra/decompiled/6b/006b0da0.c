
void __fastcall FillStride2_U16_LUT_DAT_0086b590_Skip3c(undefined2 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint local_8;
  
  uVar2 = 0;
  local_8 = 0;
  do {
    iVar1 = 0x1f;
    do {
      puVar4 = param_1;
      uVar3 = uVar2;
      iVar1 = iVar1 + -1;
      *puVar4 = *(undefined2 *)
                 (&DAT_0086b590 +
                 (((uint)*(byte *)((uVar3 >> 3) + param_2) & (&DAT_00810bb4)[uVar3 & 7]) >>
                 ((byte)(&DAT_00810bd4)[uVar3 & 7] & 0x1f)) * 2);
      uVar2 = uVar3 + 2;
      param_1 = puVar4 + 1;
    } while (iVar1 != 0);
    uVar2 = uVar3 + 3 & 7;
    param_1 = puVar4 + 2;
    iVar1 = uVar3 + 4;
    puVar4[1] = *(undefined2 *)
                 (&DAT_0086b590 +
                 (((uint)*(byte *)((uVar3 + 3 >> 3) + param_2) & (&DAT_00810bb4)[uVar2]) >>
                 ((byte)(&DAT_00810bd4)[uVar2] & 0x1f)) * 2);
    if (local_8 == 0x3c) {
      iVar1 = uVar3 + 0x44;
    }
    local_8 = local_8 + 2;
    uVar2 = iVar1 + 0x40;
  } while (local_8 < 0x40);
  return;
}

