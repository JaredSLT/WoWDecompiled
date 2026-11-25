
void __fastcall ConsoleDevice_FillIndexedDesc(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)
              (&DAT_008656c4 +
              (**(int **)(param_2 + 0x2c) + *(int *)(*(int *)(param_2 + 0x28) + 0xc) * 2) * 4);
  param_1[1] = *(undefined4 *)(&DAT_00865610 + *(int *)(*(int *)(param_2 + 0x28) + 0x10) * 4);
  param_1[2] = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x14);
  param_1[3] = *(undefined4 *)(&DAT_00865620 + *(int *)(*(int *)(param_2 + 0x28) + 0x18) * 4);
  param_1[4] = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1c);
  *(undefined *)(param_1 + 5) =
       (&DAT_00865630)
       [*(int *)(*(int *)(param_2 + 0x28) + 0x20) * 2 + *(int *)(*(int *)(param_2 + 0x2c) + 4)];
  *(bool *)((int)param_1 + 0x15) = *(int *)(*(int *)(param_2 + 0x28) + 0x24) != 0;
  param_1[6] = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x28);
  *(bool *)(param_1 + 7) = *(int *)(*(int *)(param_2 + 0x28) + 0x2c) != 0;
  param_1[8] = *(undefined4 *)
                (&DAT_00865634 +
                (*(int *)(*(int *)(param_2 + 0x2c) + 8) +
                *(int *)(*(int *)(param_2 + 0x28) + 0x30) * 2) * 4);
  param_1[9] = *(undefined4 *)
                (&DAT_00865644 +
                (*(int *)(*(int *)(param_2 + 0x2c) + 0xc) +
                *(int *)(*(int *)(param_2 + 0x28) + 0x34) * 2) * 4);
  param_1[10] = *(undefined4 *)
                 (&DAT_00865664 +
                 (*(int *)(*(int *)(param_2 + 0x2c) + 0x14) +
                 *(int *)(*(int *)(param_2 + 0x28) + 0x38) * 2) * 4);
  param_1[0xb] = *(undefined4 *)
                  (&DAT_00865684 +
                  (*(int *)(*(int *)(param_2 + 0x2c) + 0x10) +
                  *(int *)(*(int *)(param_2 + 0x28) + 0x3c) * 2) * 4);
  param_1[0xc] = *(undefined4 *)
                  (&DAT_008656a4 +
                  (*(int *)(*(int *)(param_2 + 0x2c) + 0x10) +
                  *(int *)(*(int *)(param_2 + 0x28) + 0x3c) * 2) * 4);
  param_1[0xd] = &DAT_00c518e0 + *(int *)(*(int *)(param_2 + 0x28) + 0x40) * 0x38;
  param_1[0xe] = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x44);
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

