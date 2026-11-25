
undefined4 Item_C_OnFlagBit0x10(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  longlong lVar8;
  
  iVar4 = TheTypedLookup(param_1,param_2,0xe9);
  if ((((iVar4 != 0) &&
       (puVar1 = *(undefined4 **)(iVar4 + 0x114), (*param_3 & 0x10) != (puVar1[0xf] & 0x10))) &&
      (piVar5 = (int *)TheTypedLookup(*puVar1,puVar1[1],0xf1), piVar5 != (int *)0x0)) &&
     (lVar3 = *(longlong *)piVar5[2], lVar8 = TheActivePlayerGetter(), lVar8 == lVar3)) {
    iVar2 = **(int **)(iVar4 + 8);
    iVar4 = (*(int **)(iVar4 + 8))[1];
    puVar6 = (uint *)(**(code **)(*piVar5 + 0x10))();
    uVar7 = 0;
    if (*puVar6 != 0) {
      piVar5 = (int *)puVar6[1];
      while ((*piVar5 != iVar2 || (piVar5[1] != iVar4))) {
        uVar7 = uVar7 + 1;
        piVar5 = piVar5 + 2;
        if (*puVar6 <= uVar7) {
          return 1;
        }
      }
      if ((-1 < (int)uVar7) && ((int)uVar7 < 0x13)) {
        Player_C_RefreshInvAlerts();
      }
    }
  }
  return 1;
}

