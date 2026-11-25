
void __thiscall
CameraClip_EvalYawPitch(int param_1,int *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  float10 fVar4;
  float10 fVar5;
  float local_10;
  float local_c;
  float local_8;
  
  *param_3 = *(float *)(param_1 + 0xf0);
  *param_4 = *(float *)(param_1 + 0xf4);
  *param_5 = *(undefined4 *)(param_1 + 0xf8);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x14))(&local_10);
    if (((local_10 == *(float *)(param_1 + 0x174)) && (local_c == *(float *)(param_1 + 0x178))) &&
       (local_8 == *(float *)(param_1 + 0x17c))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    if ((*(uint *)(param_2[2] + 8) >> 3 & 1) == 0) {
      fVar4 = (float10)(**(code **)(*param_2 + 0x18))();
    }
    else {
      Unit_C_SmoothFacing();
      fVar4 = (float10)(float)param_2[0x326];
      if ((*(int *)param_2[2] != DAT_00c4da98) || (((int *)param_2[2])[1] != DAT_00c4da9c)) {
        fVar4 = (float10)CameraClip_StepFacing(param_2[0x326],uVar3);
      }
    }
    *(float *)(param_1 + 0x184) = (float)fVar4;
    fVar5 = (float10)*(float *)(param_1 + 0x100) + (float10)*param_3;
    *param_3 = (float)fVar5;
    if (*(int *)(param_1 + 0xa4) < 1) {
      *param_3 = (float)(fVar5 + fVar4);
    }
    if (*(int *)(param_1 + 0xa8) < 1) {
      *param_4 = *(float *)(param_1 + 0x108) + *param_4;
    }
    fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(*param_3);
    *param_3 = (float)fVar4;
    fVar1 = *param_4;
    fVar2 = DAT_008089dc;
    if ((DAT_008089dc <= fVar1) && (fVar2 = fVar1, DAT_008089d8 <= fVar1)) {
      fVar2 = DAT_008089d8;
    }
    *param_4 = fVar2;
    thunk_Mat33_StoreThreeAngleProduct(*param_3,fVar2,*param_5);
  }
  return;
}

