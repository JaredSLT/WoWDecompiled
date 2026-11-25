
int __fastcall TTGlyph_FillMetricsFromVtable58(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  if (param_1[0x15] != 0xffff) {
    return 0;
  }
  iVar3 = *param_1;
  local_8 = param_1;
  iVar2 = (**(code **)(*(int *)(iVar3 + 0x210) + 0x58))
                    (*(undefined2 *)((int)param_1 + 0xe),&local_8);
  if (iVar2 == 0) {
    iVar3 = (int)local_8 * 0x30 + *(int *)(iVar3 + 0x264);
    *(short *)(param_1 + 0x16) = (short)param_1[3];
    *(undefined2 *)((int)param_1 + 0x5a) = *(undefined2 *)((int)param_1 + 0xe);
    param_1[0x19] = (int)*(char *)(iVar3 + 0x10) << 6;
    cVar1 = *(char *)(iVar3 + 0x11);
    param_1[0x1a] = cVar1 * 0x40;
    param_1[0x1b] = param_1[0x19] + cVar1 * -0x40;
    param_1[0x1c] =
         ((int)*(char *)(iVar3 + 0x17) + (int)*(char *)(iVar3 + 0x16) +
         (uint)*(byte *)(iVar3 + 0x12)) * 0x40;
    param_1[0x15] = (int)local_8;
    return 0;
  }
  param_1[0x15] = 0xffff;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return iVar2;
}

