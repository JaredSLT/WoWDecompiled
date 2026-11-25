
void __thiscall InitObj_Field0Min4_Field1Default1_Clear234(uint *param_1,uint param_2,uint param_3)

{
  if (param_2 < 4) {
    param_2 = 4;
  }
  *param_1 = param_2;
  if (param_3 == 0) {
    param_3 = 1;
  }
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

