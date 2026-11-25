
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_UpdateCorpseRange(void)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if (-1 < DAT_00b4e31c) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    piVar1 = (int *)TheTypedLookup(uVar2,uVar3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(local_10);
    }
  }
  Player_C_FireCorpseRange();
  return;
}

