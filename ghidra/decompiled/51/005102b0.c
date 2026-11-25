
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_AddYaw(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_2 + *(float *)(param_1 + 0x210));
  *(float *)(param_1 + 0x210) = (float)fVar4;
  fVar3 = DAT_0080891c;
  fVar2 = -DAT_0080891c;
  fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_2 + *(float *)(param_1 + 0x214));
  fVar1 = *(float *)(param_1 + 0x210);
  if ((float10)fVar1 - fVar4 < (float10)fVar2) {
    do {
      fVar4 = fVar4 - (float10)_DAT_0080295c;
    } while ((float10)fVar1 - fVar4 < (float10)fVar2);
  }
  if ((float10)fVar3 < (float10)fVar1 - fVar4) {
    do {
      fVar4 = fVar4 + (float10)_DAT_0080295c;
    } while ((float10)fVar3 < (float10)fVar1 - fVar4);
  }
  *(float *)(param_1 + 0x214) = (float)fVar4;
  fVar3 = DAT_0080891c;
  fVar2 = -DAT_0080891c;
  fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_2 + *(float *)(param_1 + 0xf0));
  fVar1 = *(float *)(param_1 + 0x210);
  if ((float10)fVar1 - fVar4 < (float10)fVar2) {
    do {
      fVar4 = fVar4 - (float10)_DAT_0080295c;
    } while ((float10)fVar1 - fVar4 < (float10)fVar2);
  }
  if ((float10)fVar3 < (float10)fVar1 - fVar4) {
    do {
      fVar4 = fVar4 + (float10)_DAT_0080295c;
    } while ((float10)fVar3 < (float10)fVar1 - fVar4);
  }
  *(float *)(param_1 + 0xf0) = (float)fVar4;
  return;
}

