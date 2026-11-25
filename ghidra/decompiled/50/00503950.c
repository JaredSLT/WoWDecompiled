
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_PTR_FUN_00806cb8_Unlink_DAT_00be08a8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00be08a0 = -0x22222223;
  DAT_00be08a8 = 0xbe08a5;
  _DAT_00be08b0 = 0;
  DAT_00be08b4 = 0;
  DAT_00be08b8 = 0;
  _DAT_00be08bc = 0;
  _DAT_00be089c = &PTR_FUN_00806cb8;
  _DAT_00be08ac = 0;
  uVar3 = 0xbe08a5;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00be08a0 + uVar3);
    piVar2 = (int *)(DAT_00be08a0 + uVar3);
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00be08a8;
    }
  }
  DAT_00be08a8 = 0xbe08a5;
  DAT_00be08a0 = 0xc;
  DAT_00be08a4 = &DAT_00be08a4;
  _DAT_00be08c0 = 0xffffffff;
  return;
}

