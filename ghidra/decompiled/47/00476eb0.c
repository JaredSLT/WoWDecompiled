
undefined4 __thiscall CharComponent_WalkGeoset188(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  piVar2 = (int *)(param_1 + 0x188);
  do {
    iVar4 = 0;
    piVar3 = piVar2;
    do {
      if (*piVar3 != 0) {
        iVar1 = Texture_CopyInfoAfterOpenOrHalve(param_2);
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 7);
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 8;
  } while (local_8 < 5);
  *(undefined1 *)(param_1 + 9) = 0;
  return CONCAT31((int3)((uint)local_8 >> 8),1);
}

