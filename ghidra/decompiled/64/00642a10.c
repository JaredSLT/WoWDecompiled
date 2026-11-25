
uint __thiscall OptionalInts_EqualLowByte(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  
  uVar1 = param_2[5];
  if (((-1 < (int)uVar1) && (-1 < param_1[5])) && (uVar1 != param_1[5])) {
    return uVar1 & 0xffffff00;
  }
  if (((-1 < param_2[4]) && (uVar1 = param_1[4], -1 < (int)uVar1)) && (param_2[4] != uVar1)) {
    return uVar1 & 0xffffff00;
  }
  if (((-1 < param_2[3]) && (uVar1 = param_1[3], -1 < (int)uVar1)) && (param_2[3] != uVar1)) {
    return uVar1 & 0xffffff00;
  }
  if (((-1 < param_2[2]) && (uVar1 = param_1[2], -1 < (int)uVar1)) && (param_2[2] != uVar1)) {
    return uVar1 & 0xffffff00;
  }
  if (((-1 < param_2[1]) && (uVar1 = param_1[1], -1 < (int)uVar1)) && (param_2[1] != uVar1)) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = *param_2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (((-1 < iVar2) && (-1 < *param_1)) && (iVar2 != *param_1)) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}

