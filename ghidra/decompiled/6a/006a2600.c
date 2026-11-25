
uint __thiscall
MapObj_XformD4RayFlag20Lerp(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  TransformOfAPoint(param_1 + 0xd4);
  TransformOfAPoint(param_1 + 0xd4);
  uVar6 = Collide_MaskEeThenPickTriId(local_1c,local_10,param_4,0x20,param_5,param_7);
  if ((char)uVar6 != '\0') {
    fVar4 = *param_7;
    fVar1 = param_3[2];
    fVar2 = param_2[2];
    fVar5 = (param_3[1] - param_2[1]) * fVar4 + param_2[1];
    fVar3 = param_2[2];
    *param_6 = (*param_3 - *param_2) * fVar4 + *param_2;
    param_6[1] = fVar5;
    param_6[2] = (fVar1 - fVar2) * fVar4 + fVar3;
    return CONCAT31((int3)((uint)fVar5 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}

