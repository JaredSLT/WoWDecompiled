
void __fastcall Fill64x64_U16_LUT_DAT_0086b590(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int local_8;
  
  uVar4 = 0;
  local_8 = 0x40;
  do {
    iVar3 = 0x40;
    puVar5 = param_1;
    do {
      uVar2 = uVar4 >> 3;
      uVar1 = uVar4 & 7;
      param_1 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + -1;
      *puVar5 = *(undefined2 *)
                 (&DAT_0086b590 +
                 (((uint)*(byte *)(uVar2 + param_2) & (&DAT_00810bb4)[uVar1]) >>
                 ((byte)(&DAT_00810bd4)[uVar1] & 0x1f)) * 2);
      puVar5 = param_1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

