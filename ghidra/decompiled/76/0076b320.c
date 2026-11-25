
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFrame_ArmDragThenHitTest(int *param_1,int param_2)

{
  float local_c;
  float local_8;
  
  local_c = *(float *)(param_2 + 0x24);
  local_8 = *(float *)(param_2 + 0x28);
  if (((param_1[0x40] != 0) && (param_1[0x41] == 0)) &&
     (_DAT_00cf0c14 <=
      (local_c - (float)param_1[0x43]) * (local_c - (float)param_1[0x43]) +
      (local_8 - (float)param_1[0x44]) * (local_8 - (float)param_1[0x44]))) {
    param_1[0x41] = 1;
    (**(code **)(*param_1 + 0x74))(param_2);
  }
  CSimpleFrame_HitTestRectOrParent(&local_c);
  return;
}

