
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitSentinel_cf5378_Self_cf5380(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf537c = -0x22222223;
  DAT_00cf5384 = 0xcf5381;
  _DAT_00cf538c = 0;
  DAT_00cf5390 = 0;
  DAT_00cf5394 = 0;
  _DAT_00cf5398 = 0;
  _DAT_00cf5378 = &PTR_FUN_00806cb8;
  _DAT_00cf5388 = 0;
  uVar3 = 0xcf5381;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf537c + uVar3);
    piVar2 = (int *)(DAT_00cf537c + uVar3);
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
      uVar3 = DAT_00cf5384;
    }
  }
  DAT_00cf5384 = 0xcf5381;
  DAT_00cf537c = 0xc;
  DAT_00cf5380 = &DAT_00cf5380;
  _DAT_00cf539c = 0xffffffff;
  return;
}

