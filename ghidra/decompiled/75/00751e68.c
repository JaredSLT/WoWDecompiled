
undefined8 * Vec4Desaturate_0_2125(undefined8 *param_1,undefined8 *param_2,float param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = param_2[1];
  fVar3 = (float)uVar1;
  fVar5 = (float)*param_2;
  fVar6 = (float)((ulonglong)*param_2 >> 0x20);
  uVar2 = *(undefined4 *)((int)param_2 + 0xc);
  fVar4 = fVar3 * 0.0721 + fVar5 * 0.2125 + fVar6 * 0.7154;
  *param_1 = CONCAT44((fVar6 - fVar4) * param_3 + fVar4,(fVar5 - fVar4) * param_3 + fVar4);
  param_1[1] = CONCAT44(((float)((ulonglong)uVar1 >> 0x20) - fVar4) * param_3 + fVar4,
                        (fVar3 - fVar4) * param_3 + fVar4);
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  return param_1;
}

