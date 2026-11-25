
int GuildRoster_CompareMembers(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  if ((DAT_00b73124 == 0) &&
     (((iVar3 = *(int *)(iVar2 + 0x48), iVar3 == 0 || (*(int *)(iVar1 + 0x48) == 0)) &&
      (iVar3 != *(int *)(iVar1 + 0x48))))) {
    return (uint)(iVar3 == 0) * 2 + -1;
  }
  puVar5 = &DAT_00b72680;
  param_1 = (int *)0x0;
  do {
    if (puVar5 == (undefined4 *)0x0) goto switchD_004d0db4_caseD_5;
    switch(*puVar5) {
    case 0:
      if (*(uint *)(iVar1 + 0x44) == *(uint *)(iVar2 + 0x44)) break;
      iVar3 = (-(uint)(*(uint *)(iVar1 + 0x44) < *(uint *)(iVar2 + 0x44)) & 0xfffffffe) + 1;
      goto LAB_004d0ef9;
    case 1:
      if (*(int *)(iVar2 + 0x38) != *(int *)(iVar1 + 0x38)) {
        iVar3 = (uint)(*(int *)(iVar1 + 0x38) <= *(int *)(iVar2 + 0x38)) * 2 + -1;
        goto LAB_004d0ef9;
      }
      break;
    case 2:
      uVar6 = 0x7fffffff;
      iVar3 = iVar1 + 8;
      iVar4 = iVar2 + 8;
      goto LAB_004d0ef4;
    case 3:
      iVar3 = *(int *)(iVar2 + 0x40);
      if ((iVar3 < 0) || (DAT_00c0e04c < iVar3)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(DAT_00c0e048 + iVar3 * 4);
      }
      iVar3 = *(int *)(iVar1 + 0x40);
      if ((iVar3 < 0) || (DAT_00c0e04c < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0e048 + iVar3 * 4);
      }
      if ((iVar4 != 0) && (iVar3 != 0)) {
        iVar3 = *(int *)(iVar3 + 0x2c + DAT_00c0e080 * 4);
        iVar4 = *(int *)(iVar4 + 0x2c + DAT_00c0e080 * 4);
        uVar6 = 0x7fffffff;
        goto LAB_004d0ef4;
      }
      break;
    case 4:
      iVar3 = *(int *)(iVar2 + 0x3c);
      if ((iVar3 < 0) || (DAT_00c0def8 < iVar3)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(DAT_00c0def4 + iVar3 * 4);
      }
      iVar3 = *(int *)(iVar1 + 0x3c);
      if ((iVar3 < 0) || (DAT_00c0def8 < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0def4 + iVar3 * 4);
      }
      if ((iVar4 != 0) && (iVar3 != 0)) {
        iVar3 = *(int *)(iVar3 + 0x14 + DAT_00c0e080 * 4);
        iVar4 = *(int *)(iVar4 + 0x14 + DAT_00c0e080 * 4);
        uVar6 = 0x7fffffff;
        goto LAB_004d0ef4;
      }
      break;
    case 6:
      iVar3 = *(int *)(iVar2 + 0x48);
      if ((iVar3 == 0) || (*(int *)(iVar1 + 0x48) == 0)) {
        if (iVar3 == *(int *)(iVar1 + 0x48)) {
          iVar3 = -1;
          if (*(float *)(iVar1 + 0x150) <= *(float *)(iVar2 + 0x150)) {
            iVar3 = 1;
          }
          goto LAB_004d0f36;
        }
        iVar3 = (uint)(iVar3 == 0) * 2 + -1;
        goto LAB_004d0ef9;
      }
      break;
    case 7:
      uVar6 = 0x7fffffff;
      iVar3 = ChatLine_FilterProfanityThenPlus4e(0x7fffffff);
      iVar4 = ChatLine_FilterProfanityThenPlus4e(iVar3);
LAB_004d0ef4:
      iVar3 = SStr_CmpNI(iVar4,iVar3,uVar6);
LAB_004d0ef9:
      if (iVar3 != 0) {
LAB_004d0f36:
        if (puVar5[1] == 0) {
          return iVar3;
        }
        return -iVar3;
      }
    }
switchD_004d0db4_caseD_5:
    param_1 = (int *)((int)param_1 + 8);
    puVar5 = puVar5 + 2;
    if (0x3f < param_1) {
      return 0;
    }
  } while( true );
}

