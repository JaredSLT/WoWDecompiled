
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FmodSound_FadeToByteOrApplyNow(int param_1,float param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (0xff < param_3) {
    param_3 = 0xff;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    if (param_2 < _DAT_00801620) {
      FmodSound_ApplyVolumeIfBit19AndChannel();
      return;
    }
    *(int *)(param_1 + 0x44) = param_3;
    *(float *)(param_1 + 0x48) = (float)param_3 / (param_2 * _DAT_008022cc);
    cVar1 = FmodSound_TestField88Bit2();
    if (cVar1 == '\0') {
      uVar2 = thunk_ServerLink_TruncTickOrTsc();
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      FmodSound_LinkVolumeFadeList();
    }
  }
  return;
}

