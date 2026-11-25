
void __fastcall Store_point_bbox_shr6_fields_c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  piVar1 = piVar2 + *(short *)(param_2 + 2) * 2;
  if (0 < *(short *)(param_2 + 2)) {
    iVar3 = *piVar2;
    *(int *)(param_1 + 0x10) = iVar3;
    *(int *)(param_1 + 0xc) = iVar3;
    iVar3 = piVar2[1];
    *(int *)(param_1 + 0x18) = iVar3;
    *(int *)(param_1 + 0x14) = iVar3;
    while (piVar2 = piVar2 + 2, piVar2 < piVar1) {
      iVar3 = *piVar2;
      iVar4 = piVar2[1];
      if (iVar3 < *(int *)(param_1 + 0xc)) {
        *(int *)(param_1 + 0xc) = iVar3;
      }
      if (*(int *)(param_1 + 0x10) < iVar3) {
        *(int *)(param_1 + 0x10) = iVar3;
      }
      if (iVar4 < *(int *)(param_1 + 0x14)) {
        *(int *)(param_1 + 0x14) = iVar4;
      }
      if (*(int *)(param_1 + 0x18) < iVar4) {
        *(int *)(param_1 + 0x18) = iVar4;
      }
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) >> 6;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) >> 6;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x3f >> 6;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x3f >> 6;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

