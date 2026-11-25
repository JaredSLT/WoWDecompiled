
char __fastcall
WorldPick_MapObjOrAdtLerpPoint(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  char local_5;
  
  cVar8 = '\0';
  DAT_00c89f20 = DAT_00c89f20 + 1;
  local_5 = '\0';
  if ((param_5 & 0xf000ff) != 0) {
    cVar8 = MapObjChain_RayPickOrM2Mesh(param_5,0,param_4,0,0,0);
    if (cVar8 == '\0') {
      cVar8 = '\0';
    }
    else {
      cVar8 = '\x01';
      local_5 = '\x01';
    }
  }
  if (((param_5 & 0xf00f0f) == 0) ||
     (cVar9 = AdtRay_ClipLineThenPickTris(param_4,param_5,0), cVar8 = local_5, cVar9 == '\0')) {
    if (cVar8 == '\0') {
      return '\0';
    }
  }
  else {
    cVar8 = '\x01';
  }
  if (param_3 != (float *)0x0) {
    fVar7 = *param_4;
    fVar1 = param_2[1];
    fVar2 = param_1[1];
    fVar3 = param_2[2];
    fVar4 = param_1[2];
    fVar5 = param_1[1];
    fVar6 = param_1[2];
    *param_3 = (*param_2 - *param_1) * fVar7 + *param_1;
    param_3[1] = (fVar1 - fVar2) * fVar7 + fVar5;
    param_3[2] = (fVar3 - fVar4) * fVar7 + fVar6;
  }
  return cVar8;
}

