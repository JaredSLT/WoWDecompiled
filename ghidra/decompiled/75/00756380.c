
undefined8 *
Vec2Array_Linear22_Store2_TailLinearMat(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,float *param_5,
            int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  puVar5 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 + -1) {
      uVar14 = SseVec2_LinearMat_Store1(puVar5,param_3,param_5);
      param_5 = (float *)((ulonglong)uVar14 >> 0x20);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      puVar5 = (undefined8 *)((int)uVar14 + param_2);
    }
  }
  else {
    fVar1 = *param_5;
    fVar2 = param_5[1];
    fVar3 = param_5[4];
    fVar4 = param_5[5];
    while( true ) {
      for (; 3 < param_6; param_6 = param_6 + -4) {
        fVar6 = (float)*param_3;
        fVar7 = (float)((ulonglong)*param_3 >> 0x20);
        fVar8 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar9 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        fVar10 = (float)*param_3;
        fVar11 = (float)((ulonglong)*param_3 >> 0x20);
        fVar12 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar13 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *puVar5 = CONCAT44(fVar6 * fVar2 + fVar7 * fVar4,fVar6 * fVar1 + fVar7 * fVar3);
        *(ulonglong *)(param_2 + (int)puVar5) =
             CONCAT44(fVar8 * fVar2 + fVar9 * fVar4,fVar8 * fVar1 + fVar9 * fVar3);
        puVar5 = (undefined8 *)((int)puVar5 + param_2 * 2);
        *puVar5 = CONCAT44(fVar10 * fVar2 + fVar11 * fVar4,fVar10 * fVar1 + fVar11 * fVar3);
        *(ulonglong *)(param_2 + (int)puVar5) =
             CONCAT44(fVar12 * fVar2 + fVar13 * fVar4,fVar12 * fVar1 + fVar13 * fVar3);
        puVar5 = (undefined8 *)((int)puVar5 + param_2 * 2);
      }
      if (param_6 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + param_4 * (param_6 + -4));
      puVar5 = (undefined8 *)((int)puVar5 + param_2 * (param_6 + -4));
      param_6 = 4;
    }
  }
  return param_1;
}

