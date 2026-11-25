
void Vec3_IsFiniteChain(float *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = param_1[2];
  fVar1 = param_1[1];
  iVar2 = Port_MapXY_IsFiniteDouble((double)*param_1,fVar3);
  if (iVar2 != 0) {
    iVar2 = Port_MapXY_IsFiniteDouble((double)fVar1);
    if (iVar2 != 0) {
      Port_MapXY_IsFiniteDouble((double)fVar3);
    }
  }
  return;
}

