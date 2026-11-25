
void __thiscall CGxDevice_PickViewportFromTargets(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float fStack_8;
  
  piVar1 = (int *)(param_1 + 0x2840 + param_2 * 0xc);
  *piVar1 = param_3;
  piVar1[1] = param_4;
  if ((*(int *)(param_1 + 0x2840) == 0) && (*(int *)(param_1 + 0x284c) == 0)) {
    uVar2 = CGxDevice_ReturnPtr1dc();
    CGxDevice_StoreFourDwords1ec(uVar2);
    return;
  }
  fStack_8 = (float)*(uint *)(param_3 + 0x24);
  local_c = (float)*(uint *)(param_3 + 0x28);
  local_14 = 0;
  local_10 = 0;
  CGxDevice_StoreFourDwords1ec(&local_14);
  return;
}

