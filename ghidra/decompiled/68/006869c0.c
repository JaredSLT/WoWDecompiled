
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Camera_SixPlaneDotReturns3(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c [2];
  
  pfVar5 = param_3;
  C33Matrix_StoreNine(*param_3,param_3[3],param_3[6],param_3[1],param_3[4],param_3[7],param_3[2],param_3[5]
               ,param_3[8]);
  local_c[0] = param_2 + 0xc;
  local_c[1] = param_2;
  param_3 = (float *)0x0;
  pfVar6 = (float *)(param_1 + 4);
  do {
    pfVar1 = pfVar6 + -1;
    C3Vector_StoreXYZ(local_54 * *pfVar1 + local_3c * pfVar6[1] + local_48 * *pfVar6,
                 local_50 * *pfVar1 + local_38 * pfVar6[1] + local_44 * *pfVar6,
                 local_4c * *pfVar1 + local_34 * pfVar6[1] + local_40 * *pfVar6);
    fVar2 = *(float *)local_c[-(local_18 >> 0x1f)];
    fVar3 = *(float *)(local_c[-(local_14 >> 0x1f)] + 4);
    fVar4 = *(float *)(local_c[-(local_10 >> 0x1f)] + 8);
    C3Vector_StoreXYZ(fVar3 * pfVar5[3] + fVar2 * *pfVar5 + fVar4 * pfVar5[6],
                 fVar3 * pfVar5[4] + fVar4 * pfVar5[7] + fVar2 * pfVar5[1],
                 fVar4 * pfVar5[8] + fVar2 * pfVar5[2] + fVar3 * pfVar5[5]);
    C3Vector_StoreXYZ(local_24 + *param_4,local_20 + param_4[1],local_1c + param_4[2]);
    fVar7 = (float10)MonsterMove_Vec3Dot();
    if (fVar7 + (float10)pfVar6[2] < (float10)_DAT_008101b4) {
      return 0;
    }
    param_3 = (float *)((int)param_3 + 1);
    pfVar6 = pfVar6 + 4;
  } while ((int)param_3 < 6);
  return 3;
}

