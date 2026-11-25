
undefined4 __fastcall Wgl_PixelFormat_FindTriple(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc);
    do {
      if (((piVar1[6] == *(int *)(param_2 + 0x24)) && (*piVar1 == *(int *)(param_2 + 0xc))) &&
         (piVar1[4] == *(int *)(param_2 + 0x1c))) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 0xe;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  return 0;
}

