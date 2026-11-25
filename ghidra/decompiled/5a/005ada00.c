
int CmpWhoListRow_ByColumn_c2817c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_144 [12];
  undefined4 local_114 [24];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined4 local_a4 [12];
  undefined4 local_74 [24];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar4 = local_144;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = local_a4;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar3 = 0;
  do {
    switch((&DAT_00c2817c)[uVar3 * 2]) {
    case 0:
      if ((local_a8 < 0) || (DAT_00c0e04c < local_a8)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0e048 + local_a8 * 4);
      }
      if ((local_8 < 0) || (DAT_00c0e04c < local_8)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0e048 + local_8 * 4);
      }
      if ((iVar1 != 0) && (iVar2 != 0)) {
        puVar4 = *(undefined4 **)(iVar2 + 0x2c + DAT_00c0e080 * 4);
        puVar5 = *(undefined4 **)(iVar1 + 0x2c + DAT_00c0e080 * 4);
        goto LAB_005adba9;
      }
      break;
    case 1:
      if (local_b4 == local_14) break;
      iVar1 = (uint)(local_14 <= local_b4) * 2 + -1;
      goto LAB_005adbae;
    case 2:
      if ((local_ac < 0) || (DAT_00c0def8 < local_ac)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0def4 + local_ac * 4);
      }
      if ((local_c < 0) || (DAT_00c0def8 < local_c)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0def4 + local_c * 4);
      }
      if ((iVar1 != 0) && (iVar2 != 0)) {
        puVar4 = *(undefined4 **)(iVar2 + 0x14 + DAT_00c0e080 * 4);
        puVar5 = *(undefined4 **)(iVar1 + 0x14 + DAT_00c0e080 * 4);
        goto LAB_005adba9;
      }
      break;
    case 4:
      puVar4 = local_a4;
      puVar5 = local_144;
      goto LAB_005adba9;
    case 5:
      if ((local_b0 < 0) || (DAT_00c0dee4 < local_b0)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0dee0 + local_b0 * 4);
      }
      if ((local_10 < 0) || (DAT_00c0dee4 < local_10)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0dee0 + local_10 * 4);
      }
      if ((iVar1 != 0) && (iVar2 != 0)) {
        puVar4 = *(undefined4 **)(iVar2 + 0x44 + DAT_00c0e080 * 4);
        puVar5 = *(undefined4 **)(iVar1 + 0x44 + DAT_00c0e080 * 4);
        goto LAB_005adba9;
      }
      break;
    case 6:
      puVar4 = local_74;
      puVar5 = local_114;
LAB_005adba9:
      iVar1 = SStr_CmpNI(puVar5,puVar4,0x7fffffff);
LAB_005adbae:
      if (iVar1 != 0) {
        if ((&DAT_00c28180)[uVar3 * 2] == 0) {
          return iVar1;
        }
        return -iVar1;
      }
    }
    uVar3 = uVar3 + 1;
    if (6 < uVar3) {
      return 0;
    }
  } while( true );
}

