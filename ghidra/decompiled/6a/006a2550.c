
undefined4 __fastcall ModelList138_AllReady(int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = Record40_AssetsReady();
  if (cVar1 != '\0') {
    uVar2 = *(uint *)(param_1 + 0x138);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return 1;
      }
      cVar1 = ModelListB0_AnimReady();
      if (cVar1 == '\0') break;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x130) + uVar2 + 4);
    }
  }
  return 0;
}

