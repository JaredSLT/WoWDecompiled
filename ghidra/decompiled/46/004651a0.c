
undefined4 SMSG_UPDATE_OBJECT(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  uint local_8;
  
  uVar3 = param_2;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  param_2 = param_2 & 0xffffff;
  TheByteReader((int)&param_2 + 3);
  uVar1 = *(undefined4 *)(uVar3 + 0x14);
  uVar8 = param_2 >> 0x18;
  param_2 = param_2 & 0xffffff;
  TheByteReader((int)&param_2 + 3);
  bVar9 = param_2._3_1_ != '\x04';
  if (bVar9) {
    *(undefined4 *)(uVar3 + 0x14) = uVar1;
  }
  else {
    iVar4 = ObjectMgr_RemoveOutOfRange();
    uVar8 = uVar8 - iVar4;
  }
  bVar9 = !bVar9;
  if (uVar8 != 0) {
    uVar2 = *(undefined4 *)(uVar3 + 0x14);
    ObjectMgr_DispatchUpdatePrepass(bVar9,uVar3,1);
    *(undefined4 *)(uVar3 + 0x14) = uVar2;
  }
  ObjectMgr_DispatchUpdatePrepass(bVar9,uVar3,0);
  uVar8 = 0;
  *(undefined4 *)(uVar3 + 0x14) = uVar1;
  if (local_8 != 0) {
    do {
      TheByteReader((int)&param_1 + 3);
      switch(param_1._3_1_) {
      case '\0':
        ObjectMgr_ApplyValuesUpdate(0,0);
        break;
      case '\x01':
        ObjectMgr_ConsumeMovementUpdate();
        break;
      case '\x02':
      case '\x03':
        ObjectMgr_ReadCreateBlock(param_1._3_1_ == '\x03');
        break;
      case '\x04':
      case '\x05':
        ObjectMgr_ReadUpdateGuidList();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_8);
  }
  while ((piVar6 = *(int **)(DAT_00b41414 + 0xb8), ((uint)piVar6 & 1) == 0 && (piVar6 != (int *)0x0)
         )) {
    if ((((uint)piVar6 & 1) != 0) || (piVar6 == (int *)0x0)) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 == (int *)0x0) {
      piVar5 = (int *)(DAT_00b41414 + 0xb4);
    }
    else {
      piVar5 = (int *)(*(int *)(DAT_00b41414 + 0xb0) + (int)piVar6);
    }
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      uVar8 = piVar5[1];
      if (((uVar8 & 1) == 0) && (uVar8 != 0)) {
        piVar7 = (int *)((int)piVar5 + (uVar8 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar7 = (int *)(uVar8 & 0xfffffffe);
      }
      *piVar7 = iVar4;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    (**(code **)(*piVar6 + 0xc))();
  }
  return 1;
}

