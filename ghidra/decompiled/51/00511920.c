
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_BobOffset(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  
  iVar6 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xf61);
  if (iVar6 != 0) {
    iVar7 = CameraClip_BobbingAllowed(iVar6);
    if (iVar7 != 0) {
      fVar2 = *(float *)(iVar6 + 0xc98);
      fVar1 = *(float *)(DAT_00be1064 + 0x24) * _DAT_007ff9d0;
      fVar3 = *(float *)(DAT_00be0cf8 + 0x24);
      fVar4 = *(float *)(DAT_00be10c8 + 0x24) * _DAT_007ff9d0;
      fVar8 = (float10)Movement_SelectTravelSpeed(0);
      fVar8 = fVar8 / (float10)_DAT_00808a08;
      if ((float10)_DAT_008089a0 <= fVar8) {
        if ((float10)_DAT_0080899c <= fVar8) {
          fVar8 = (float10)_DAT_0080899c;
        }
      }
      else {
        fVar8 = (float10)_DAT_008089a0;
      }
      fVar3 = (float)(fVar8 * (float10)fVar3);
      iVar6 = thunk_ServerLink_TruncTickOrTsc();
      fVar5 = (float)(uint)(iVar6 - *(int *)(param_1 + 0x238)) * _DAT_00801360;
      fVar8 = (float10)fsin((float10)fVar3 * (float10)fVar5 * (float10)_DAT_0080295c);
      fVar1 = (float)(fVar8 * (float10)fVar1);
      fVar9 = (float10)(fVar2 + _DAT_00808acc);
      fVar8 = (float10)fcos(fVar9);
      fVar9 = (float10)fsin(fVar9);
      *param_2 = (float)fVar8 * fVar1;
      param_2[1] = (float)fVar9 * fVar1;
      fVar8 = (float10)fVar3;
      fVar8 = (float10)fsin((fVar8 + fVar8) * (float10)fVar5 * (float10)_DAT_0080295c);
      param_2[2] = (float)(fVar8 * (float10)fVar4);
    }
  }
  return;
}

