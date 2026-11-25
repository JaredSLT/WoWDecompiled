
void __thiscall FontGlyph_BlitCell_c2ba48(int *param_1,int param_2)

{
  int iVar1;
  
  if (((*param_1 != 0) && (param_1[1] != 0)) && (iVar1 = *(int *)(param_1[1] + 0x178), iVar1 != 0))
  {
    FontGlyph_SelectBlitByFlag180(param_2 + 0x38,
                 &DAT_00c2ba48 +
                 (*(int *)(param_2 + 0x2c) * iVar1 * 0x100 + *(int *)(param_2 + 0x30)) * 2);
  }
  return;
}

