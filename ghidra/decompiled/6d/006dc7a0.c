
undefined4 __fastcall PointAabbSqDist_Return1_Below_param3(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1 - (int)param_2;
  iVar4 = (param_1 + 0xc) - (int)param_2;
  iVar5 = 3;
  fVar1 = DAT_007ffd74;
  do {
    if (*(float *)(iVar3 + (int)param_2) <= *param_2) {
      if (*(float *)(iVar4 + (int)param_2) < *param_2) {
        fVar2 = *param_2 - *(float *)(iVar4 + (int)param_2);
        goto LAB_006dc7e2;
      }
    }
    else {
      fVar2 = *param_2 - *(float *)(iVar3 + (int)param_2);
LAB_006dc7e2:
      fVar1 = fVar2 * fVar2 + fVar1;
    }
    param_2 = param_2 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      if (fVar1 < param_3 * param_3 != (fVar1 == param_3 * param_3)) {
        return 1;
      }
      return 0;
    }
  } while( true );
}

