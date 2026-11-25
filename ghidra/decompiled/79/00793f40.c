
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitSentinel_cf5294_Self_cf529c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00cf5298 = -0x22222223;
  DAT_00cf52a0 = 0xcf529d;
  _DAT_00cf52a8 = 0;
  DAT_00cf52ac = 0;
  DAT_00cf52b0 = 0;
  _DAT_00cf52b4 = 0;
  _DAT_00cf5294 = &PTR_FUN_00806cb8;
  _DAT_00cf52a4 = 0;
  uVar3 = 0xcf529d;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00cf5298 + uVar3);
    piVar2 = (int *)(DAT_00cf5298 + uVar3);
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
      uVar3 = DAT_00cf52a0;
    }
  }
  DAT_00cf52a0 = 0xcf529d;
  DAT_00cf5298 = 0xc;
  DAT_00cf529c = &DAT_00cf529c;
  _DAT_00cf52b8 = 0xffffffff;
  return;
}

