
bool Camera_SixShortBoxInside(short *param_1)

{
  int iVar1;
  
  iVar1 = Camera_SixPlaneContainsBox_Eq0((float)(int)*param_1,(float)(int)param_1[1],(float)(int)param_1[2],
                       (float)(int)param_1[3],(float)(int)param_1[4],(float)(int)param_1[5]);
  return iVar1 != 0;
}

