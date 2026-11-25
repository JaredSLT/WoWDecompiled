
uint ClientServices_CopyMatchingRealm(void)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = 0;
  if (DAT_00c28118 == (undefined4 *)0x0) {
    DAT_00c28118 = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(0x14,s_______WowSvcs_WowSvcsClientServi_0085d608,0xd2,0);
    if (DAT_00c28118 == (undefined4 *)0x0) {
      DAT_00c28118 = (undefined4 *)0x0;
    }
    else {
      DAT_00c28118[1] = 0;
      DAT_00c28118[2] = 0;
      DAT_00c28118[3] = 0;
      *DAT_00c28118 = &PTR_FUN_00803808;
    }
    puVar5 = DAT_00c28118;
    if (DAT_00c28118 == (undefined4 *)0x0) goto LAB_005ab77f;
  }
  puVar1 = DAT_00c28118 + 2;
  puVar6 = (undefined4 *)0x0;
  puVar5 = DAT_00c28118;
  if (DAT_00c28118[2] != 0) {
    piVar2 = DAT_00c28118 + 3;
    do {
      iVar4 = *piVar2;
      uVar8 = 0x7fffffff;
      uVar3 = realmName(0x7fffffff);
      iVar4 = SStr_CmpNI(iVar4 + iVar7 + 9,uVar3,uVar8);
      if (iVar4 == 0) {
        DAT_00c28134 = 1;
        puVar5 = (undefined4 *)((int)puVar6 * 0x134 + *piVar2);
        puVar6 = &DAT_00c27fb8;
        for (iVar7 = 0x4d; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        return 1;
      }
      puVar5 = (undefined4 *)*puVar1;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      iVar7 = iVar7 + 0x134;
    } while (puVar6 < puVar5);
  }
LAB_005ab77f:
  return (uint)puVar5 & 0xffffff00;
}

