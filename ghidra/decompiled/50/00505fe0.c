
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Reset_DAT_00be09d8_Vtable_PTR_FUN_00806cb8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00be09dc = -0x22222223;
  DAT_00be09e4 = 0xbe09e1;
  _DAT_00be09ec = 0;
  DAT_00be09f0 = 0;
  DAT_00be09f4 = 0;
  _DAT_00be09f8 = 0;
  _DAT_00be09d8 = &PTR_FUN_00806cb8;
  _DAT_00be09e8 = 0;
  uVar3 = 0xbe09e1;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00be09dc + uVar3);
    piVar2 = (int *)(DAT_00be09dc + uVar3);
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
      uVar3 = DAT_00be09e4;
    }
  }
  DAT_00be09e4 = 0xbe09e1;
  DAT_00be09dc = 0xc;
  DAT_00be09e0 = &DAT_00be09e0;
  _DAT_00be09fc = 0xffffffff;
  return;
}

