
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UnlinkFc_M2Link_CallD78f0_If400(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if (((DAT_00c7cb10 & 1) != 0) || (uVar6 = DAT_00c7cb10, DAT_00c7cb10 == 0)) {
    uVar6 = 0;
  }
  do {
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      if (((DAT_00c7cb4c & 1) != 0) || (uVar6 = DAT_00c7cb4c, DAT_00c7cb4c == 0)) {
        uVar6 = 0;
      }
      while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
        iVar4 = *(int *)(uVar6 + 0xfc);
        uVar2 = *(uint *)(DAT_00c7cb44 + 4 + uVar6);
        piVar1 = (int *)(uVar6 + 0xfc);
        if (iVar4 != 0) {
          uVar3 = *(uint *)(uVar6 + 0x100);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar4;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0x100);
          *piVar1 = 0;
          *(undefined4 *)(uVar6 + 0x100) = 0;
        }
        if (*(code **)(uVar6 + 0xb4) != (code *)0x0) {
          (**(code **)(uVar6 + 0xb4))
                    (*(undefined4 *)(uVar6 + 0xc0),*(undefined4 *)(uVar6 + 0xc4),
                     *(undefined4 *)(uVar6 + 200));
        }
        _DAT_00c7b744 = _DAT_00c7b744 + 1;
        uVar6 = uVar2;
      }
      return;
    }
    uVar2 = *(uint *)(DAT_00c7cb08 + 4 + uVar6);
    iVar4 = *(int *)(uVar6 + 0xfc);
    piVar1 = (int *)(uVar6 + 0xfc);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(uVar6 + 0x100);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0x100);
      *piVar1 = 0;
      *(undefined4 *)(uVar6 + 0x100) = 0;
    }
    if (*(int *)(uVar6 + 0x88) != 0) {
      M2Model_LinkOrUnlinkAt44(1);
      M2Model_StoreField1d8Or50(~*(uint *)(uVar6 + 0x90) >> 3 & 1);
      WEntity_StorePair3bc(Light_AccumDayNightOrObject,uVar6);
    }
    if (*(code **)(uVar6 + 0xb4) == (code *)0x0) {
LAB_00683ea9:
      if (((*(int *)(uVar6 + 0x88) != 0) && ((*(uint *)(uVar6 + 0x90) & 8) == 0)) &&
         ((*(uint *)(uVar6 + 0x90) & 0x400) != 0)) {
        Call_ClipDraw_WhenReady_Flag86f5b4();
      }
    }
    else {
      iVar4 = (**(code **)(uVar6 + 0xb4))
                        (*(undefined4 *)(uVar6 + 0xc0),*(undefined4 *)(uVar6 + 0xc4),
                         *(undefined4 *)(uVar6 + 200));
      if (iVar4 != 0) goto LAB_00683ea9;
    }
    _DAT_00c7b744 = _DAT_00c7b744 + 1;
    uVar6 = uVar2;
  } while( true );
}

