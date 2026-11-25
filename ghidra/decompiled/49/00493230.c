
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameUI_CloseFarInteract(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  if (DAT_00b4e2d0 == 0 && DAT_00b4e2d4 == 0) {
    return;
  }
  if (_DAT_00b4e2c0 < DAT_007ffd74 != (_DAT_00b4e2c0 == DAT_007ffd74)) {
    return;
  }
  piVar1 = (int *)TheTypedLookup(DAT_00b4e2d0,DAT_00b4e2d4,0x18fb);
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar6,uVar7);
  if (((piVar1 != (int *)0x0) && (iVar3 = Object_TestE4Mask1(), iVar3 == 0)) && (piVar2 != (int *)0x0)) {
    if ((*(uint *)(piVar1[2] + 8) >> 1 & 1) != 0) {
      return;
    }
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x14))(local_10);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
    if ((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
        (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
        (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) <= _DAT_00b4e2c0) {
      return;
    }
  }
  GameUI_CloseInteractFrames();
  return;
}

