
uint Player_AllocPendingItemSlot20(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  piVar3 = DAT_00c4c298;
  if (DAT_00c4c294 != 0) {
    do {
      if (*piVar3 == 0 && piVar3[1] == 0) break;
      uVar8 = uVar8 + 1;
      piVar3 = piVar3 + 8;
    } while (uVar8 < DAT_00c4c294);
  }
  uVar1 = DAT_00c4c294;
  if ((uVar8 == DAT_00c4c294) && (uVar1 = DAT_00c4c294 + 1, DAT_00c4c294 < uVar1)) {
    if (DAT_00c4c290 < uVar1) {
      uVar4 = DAT_00c4c29c;
      if (DAT_00c4c29c == 0) {
        if (uVar1 < 8) {
          uVar4 = uVar1;
          for (uVar5 = DAT_00c4c294 & uVar1; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
            uVar4 = uVar5;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
        }
        else {
          DAT_00c4c29c = 8;
          uVar4 = 8;
        }
      }
      uVar5 = uVar1;
      if (uVar1 % uVar4 != 0) {
        uVar5 = (uVar4 - uVar1 % uVar4) + uVar1;
      }
      ITEMSWAP_Realloc0x20(uVar5);
    }
    if (DAT_00c4c294 < uVar1) {
      iVar6 = DAT_00c4c294 << 5;
      iVar7 = uVar1 - DAT_00c4c294;
      do {
        puVar2 = (undefined4 *)((int)DAT_00c4c298 + iVar6);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0xffffffff;
          puVar2[5] = 0xffffffff;
          puVar2[6] = 0;
        }
        iVar6 = iVar6 + 0x20;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  DAT_00c4c294 = uVar1;
  return uVar8;
}

