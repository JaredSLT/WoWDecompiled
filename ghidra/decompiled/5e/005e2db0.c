
undefined4 __fastcall Player_C_MaxWeaponSubclass(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar1 = 0;
  if (DAT_00c0db94 != 0) {
    piVar3 = (int *)(DAT_00c0db94 * 0x74 + DAT_00c0db90);
    iVar4 = DAT_00c0db94;
    do {
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -0x1d;
      if ((iVar4 < 0) || (piVar2 = piVar3, DAT_00c0db94 <= iVar4)) {
        piVar2 = (int *)0x0;
      }
      if (*piVar2 == 2) {
        uVar1 = 1;
        if (iVar5 <= piVar2[1]) {
          iVar5 = piVar2[1];
        }
      }
    } while (iVar4 != 0);
  }
  *param_1 = iVar5 + 1;
  return uVar1;
}

