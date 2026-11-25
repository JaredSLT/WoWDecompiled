
int __fastcall FillDiv3WeightTables_Step200(int param_1)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  do {
    *(short *)(param_1 + iVar1 * 2) = (short)((uint)(iVar1 << 8) / 3) + 1;
    *(short *)(param_1 + 0x40 + iVar1 * 2) = (short)(uVar3 / 3) + 1;
    uVar3 = uVar3 + 0x200;
    iVar1 = iVar1 + 1;
  } while (uVar3 < 0x4000);
  iVar1 = 0;
  uVar3 = 0;
  psVar2 = (short *)(param_1 + 0x100);
  do {
    psVar2[-0x40] = (short)((uint)(iVar1 << 8) / 3) + 1;
    *psVar2 = (short)(uVar3 / 3) + 1;
    uVar3 = uVar3 + 0x200;
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (uVar3 < 0x8000);
  return param_1;
}

