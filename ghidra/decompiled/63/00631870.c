
undefined4 __fastcall Collide_ClipPolyUntilEmpty(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      Collide_ClipPolyByPlane(uVar1);
      if (*(int *)(param_3 + 0xf0) == 0) {
        return 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return 1;
}

