
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
RampBytes_LerpOrCintrin2(byte *param_1,float param_2,float param_3,undefined1 *param_4,uint *param_5,
            uint *param_6,float *param_7)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = (param_2 - *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x30) * _DAT_00808aac +
          _DAT_00807a3c;
  param_4[3] = (char)((uint)(((float)*(int *)(param_1 + 4) * fVar1 + (float)param_1[3]) * param_3 +
                            _DAT_008029cc) >> 0xe);
  param_4[2] = (char)((uint)((float)*(int *)(param_1 + 8) * fVar1 + (float)param_1[2] +
                            _DAT_008029cc) >> 0xe);
  param_4[1] = (char)((uint)((float)*(int *)(param_1 + 0xc) * fVar1 + (float)param_1[1] +
                            _DAT_008029cc) >> 0xe);
  *param_4 = (char)((uint)((float)*(int *)(param_1 + 0x10) * fVar1 + (float)*param_1 + _DAT_008029cc
                          ) >> 0xe);
  *param_7 = fVar1 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x50) == 0x3f800000) {
    *param_5 = (uint)((float)*(int *)(param_1 + 0x18) * fVar1 + (float)*(int *)(param_1 + 0x14) +
                     _DAT_008029cc) >> 0xe & 0xff;
    param_5 = (uint *)((float)*(int *)(param_1 + 0x20) * fVar1 + (float)*(int *)(param_1 + 0x1c) +
                      _DAT_008029cc);
  }
  else {
    fVar2 = (float10)thunk___cintrindisp2();
    *param_5 = (uint)(float)((float10)*(int *)(param_1 + 0x18) * fVar2 +
                             (float10)*(int *)(param_1 + 0x14) + (float10)_DAT_008029cc) >> 0xe &
               0xff;
    param_5 = (uint *)(float)((float10)*(int *)(param_1 + 0x20) * fVar2 +
                              (float10)*(int *)(param_1 + 0x1c) + (float10)_DAT_008029cc);
  }
  *param_6 = (uint)param_5 >> 0xe & 0xff;
  return;
}

