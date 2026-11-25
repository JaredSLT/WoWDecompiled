
void __fastcall GlyphLoad_BindOutlineCopyVtable(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = *(undefined4 *)(param_2 + 100);
  if (param_4 != 0) {
    iVar1 = **(int **)(param_4 + 0x94);
    param_1[3] = iVar1;
    param_1[4] = iVar1 + 0x14;
    param_1[5] = iVar1 + 0x34;
    Outline_ZeroCountsAndCopy();
  }
  if (param_3 != 0) {
    param_1[8] = *(undefined4 *)(param_3 + 0x10);
    param_1[9] = *(undefined4 *)(param_3 + 0x14);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ppuVar2 = &PTR_FUN_0081fc18;
  puVar3 = param_1 + 0x17;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

