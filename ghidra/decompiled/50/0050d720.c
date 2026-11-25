
void __fastcall CameraClip_ClampPitchWrapYaw(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0xf4);
  fVar2 = DAT_008089dc;
  if ((DAT_008089dc <= fVar1) && (fVar2 = fVar1, DAT_008089d8 <= fVar1)) {
    fVar2 = DAT_008089d8;
  }
  *(float *)(param_1 + 0xf4) = fVar2;
  fVar3 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(*(undefined4 *)(param_1 + 0xf0));
  *(float *)(param_1 + 0xf0) = (float)fVar3;
  fVar3 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(*(undefined4 *)(param_1 + 0x100));
  *(float *)(param_1 + 0x100) = (float)fVar3;
  return;
}

