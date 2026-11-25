
uint __thiscall U64_AddMulHiFlag(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar2 = *param_1;
  *param_1 = uVar2 + param_2;
  uVar2 = param_1[1] + param_3 + (uint)CARRY4(uVar2,param_2);
  param_1[1] = uVar2;
  if ((param_3 < uVar2) || ((param_3 <= uVar2 && (param_2 <= *param_1)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  uVar1 = *param_1;
  *param_1 = uVar2;
  param_1[1] = 0;
  uVar4 = __allmul(uVar3,0,0,1);
  param_1[1] = param_1[1] + (int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4(*param_1,(uint)uVar4);
  *param_1 = *param_1 + (uint)uVar4;
  return uVar1;
}

