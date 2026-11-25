
void __thiscall copy_bounds_field44_tighten_four_slots_field118(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  param_2[3] = *(undefined4 *)(param_1 + 0x50);
  param_2[4] = *(undefined4 *)(param_1 + 0x54);
  param_2[5] = *(undefined4 *)(param_1 + 0x58);
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  param_2[1] = *(undefined4 *)(param_1 + 0x48);
  param_2[2] = *(undefined4 *)(param_1 + 0x4c);
  piVar3 = (int *)(param_1 + 0x118);
  iVar4 = 4;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      if ((float)param_2[5] <= *(float *)(iVar2 + 8)) {
        uVar1 = *(undefined4 *)(iVar2 + 8);
      }
      else {
        uVar1 = param_2[5];
      }
      param_2[5] = uVar1;
      if (*(float *)(*piVar3 + 4) <= (float)param_2[2]) {
        uVar1 = *(undefined4 *)(*piVar3 + 4);
      }
      else {
        uVar1 = param_2[2];
      }
      param_2[2] = uVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

