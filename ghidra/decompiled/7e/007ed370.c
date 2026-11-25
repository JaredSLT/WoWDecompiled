
void ReleaseSlots_ViaVtable8_HalfCount(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      iVar1 = *(int *)(*param_1 + uVar2 * 4);
      if (iVar1 != 0) {
        (**(code **)(param_1[4] + 8))(iVar1);
        *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[1]);
  }
  param_1[3] = (uint)param_1[1] >> 1;
  param_1[2] = 0;
  return;
}

