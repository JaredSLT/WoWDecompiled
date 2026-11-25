
void __fastcall GxMatrixRecord_WriteIdentityIfClear(int *param_1)

{
  int *piVar1;
  
  if ((*(byte *)(param_1 + *param_1 + 0x42) & 1) == 0) {
    piVar1 = param_1 + *param_1 * 0x10 + 2;
    piVar1[0xf] = 0x3f800000;
    piVar1[10] = 0x3f800000;
    piVar1[5] = 0x3f800000;
    *piVar1 = 0x3f800000;
    piVar1[0xe] = 0;
    piVar1[0xd] = 0;
    piVar1[0xc] = 0;
    piVar1[0xb] = 0;
    piVar1[9] = 0;
    piVar1[8] = 0;
    piVar1[7] = 0;
    piVar1[6] = 0;
    piVar1[4] = 0;
    piVar1[3] = 0;
    piVar1[2] = 0;
    piVar1[1] = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    param_1[*param_1 + 0x42] = 1;
  }
  return;
}

