
bool __fastcall CompareFourShorts_StoreMismatchCode(short *param_1,short *param_2,uint *param_3)

{
  uint uVar1;
  
  if (*param_1 == *param_2) {
    if (param_1[1] == param_2[1]) {
      if (param_1[2] == param_2[2]) {
        uVar1 = (uint)(param_1[3] != param_2[3]);
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 4;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1;
  }
  return uVar1 == 0;
}

