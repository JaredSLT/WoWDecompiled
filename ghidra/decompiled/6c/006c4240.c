
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 PolyPlane_Inside0_ElseMinEdgeDist(float *param_1,float param_2)

{
  short *psVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  iVar3 = (int)param_2;
  fVar2 = *(float *)((int)param_2 + 4) * *param_1 +
          *(float *)((int)param_2 + 8) * param_1[1] + *(float *)((int)param_2 + 0xc) * param_1[2] +
          *(float *)((int)param_2 + 0x10);
  if (fVar2 * fVar2 < _DAT_007ff9d0) {
    uVar5 = Vec3_LargestAbsAxis();
    cVar4 = PointInPoly_Stride3_DAT_00cf5c80(*(undefined2 *)((int)param_2 + 2),uVar5);
    if (cVar4 != '\0') {
      return (float10)DAT_007ffd74;
    }
  }
  psVar1 = (short *)((int)param_2 + 2);
  param_2 = 3.4028235e+38;
  param_1 = (float *)0x0;
  if (*psVar1 != 0) {
    do {
      fVar6 = (float10)Segment6_StoreClampedClosestT(0);
      if (SQRT(fVar6) < (float10)param_2) {
        param_2 = (float)SQRT(fVar6);
      }
      param_1 = (float *)((int)param_1 + 1);
    } while (param_1 < (uint)*(ushort *)(iVar3 + 2));
  }
  return (float10)param_2;
}

