
undefined4 __fastcall Raster_CopyOutline5_6_CallBand_OrErr14(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = (int *)param_2[1];
  piVar4 = (int *)*param_2;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) {
    if ((*(short *)((int)piVar3 + 2) == 0) || ((short)*piVar3 < 1)) {
      return 0;
    }
    if (((piVar3[3] == 0) || (piVar3[1] == 0)) ||
       ((int)*(short *)((int)piVar3 + 2) != *(short *)(piVar3[3] + -2 + (short)*piVar3 * 2) + 1)) {
      return 0x14;
    }
    if (((param_2[2] & 2) != 0) || ((piVar4 != (int *)0x0 && (piVar4[3] != 0)))) {
      if ((param_2[2] & 1) == 0) {
        return 0x13;
      }
      piVar5 = param_1 + 0xf1;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      }
      param_1[2] = 0;
      param_1[9] = 1;
      if (piVar4 != (int *)0x0) {
        piVar3 = param_1 + 0xf6;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      param_1[0x12d] = (int)Fill_row_byte_pitch_3e0;
      param_1[0x12e] = (int)param_1;
      if ((*(byte *)(param_2 + 2) & 2) != 0) {
        param_1[0x12d] = param_2[3];
        param_1[0x12e] = param_2[7];
      }
      uVar1 = Raster_SplitBands_WalkSort_OrReturn1();
      return uVar1;
    }
  }
  return 0xffffffff;
}

