
undefined4 __thiscall WalkLink0xe4MatchField8_Return0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
LAB_0072d197:
  uVar2 = *(uint *)(param_1 + 0xe4);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  do {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      return 0;
    }
    uVar1 = *(uint *)(uVar2 + 0x44);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(int *)(uVar1 + 8) == param_2) {
        param_2 = *(int *)(uVar1 + 8);
        goto LAB_0072d197;
      }
    }
    uVar2 = *(uint *)(uVar2 + 4);
  } while( true );
}

