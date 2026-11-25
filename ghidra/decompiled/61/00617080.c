
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_C_WrapListedFacing(int param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x158);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  do {
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return;
      }
      if ((*(int *)(uVar2 + 0xc) == 0x10) || (*(char *)(uVar2 + 0x4c) != '\0')) break;
LAB_006170ec:
      uVar2 = *(uint *)(uVar2 + 4);
    }
    fVar1 = param_2 + *(float *)(uVar2 + 0x1c);
    if (fVar1 <= _DAT_0080295c) {
      if (fVar1 < DAT_007ffd74) {
        fVar1 = fVar1 + _DAT_0080295c;
      }
      *(float *)(uVar2 + 0x1c) = fVar1;
      goto LAB_006170ec;
    }
    *(float *)(uVar2 + 0x1c) = fVar1 - _DAT_0080295c;
    uVar2 = *(uint *)(uVar2 + 4);
  } while( true );
}

