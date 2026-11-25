
undefined4 __fastcall Collide_ClipPolyExceptIndex(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if ((uVar1 != param_3) && (Collide_ClipPolyByPlane(uVar1), *(int *)(param_4 + 0xf0) == 0)) {
        return 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return 1;
}

