
void SplitUint_Mod5Mod3Bits(uint param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  param_2[6] = param_1 % 5;
  uVar1 = ((ulonglong)param_1 / 5) / 3;
  param_2[5] = (uint)(((ulonglong)param_1 / 5) % 3);
  uVar2 = (uint)(uVar1 / 3);
  param_2[4] = (uint)(uVar1 % 3);
  param_2[3] = uVar2 & 1;
  param_2[2] = uVar2 >> 1 & 1;
  param_2[1] = (uVar2 >> 2) % 5;
  *param_2 = (uVar2 >> 2) / 5;
  return;
}

