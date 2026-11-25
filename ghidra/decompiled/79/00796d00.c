
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitSentinel_cf5328_Self_cf5330(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf532c = -0x22222223;
  DAT_00cf5334 = 0xcf5331;
  _DAT_00cf533c = 0;
  DAT_00cf5340 = 0;
  DAT_00cf5344 = 0;
  _DAT_00cf5348 = 0;
  _DAT_00cf5328 = &PTR_FUN_00806cb8;
  _DAT_00cf5338 = 0;
  uVar3 = 0xcf5331;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf532c + uVar3);
    piVar2 = (int *)(DAT_00cf532c + uVar3);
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
      uVar3 = DAT_00cf5334;
    }
  }
  DAT_00cf5334 = 0xcf5331;
  DAT_00cf532c = 0xc;
  DAT_00cf5330 = &DAT_00cf5330;
  _DAT_00cf534c = 0xffffffff;
  return;
}

