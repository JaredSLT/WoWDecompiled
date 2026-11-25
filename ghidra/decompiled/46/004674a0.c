
undefined4 SMSG_DESTROY_OBJECT(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  int *piVar6;
  longlong lVar7;
  uint uStack_20;
  int iStack_1c;
  undefined4 *puStack_14;
  
  TheEightByteReader(&uStack_20);
  ObjectMgr_ForgetObject(uStack_20,iStack_1c);
  if (*(uint *)(DAT_00b41414 + 0x4c) != 0xffffffff) {
    puStack_14 = *(undefined4 **)
                  (*(int *)(DAT_00b41414 + 0x44) +
                   (*(uint *)(DAT_00b41414 + 0x4c) & uStack_20) * 0xc + 8);
    if ((((uint)puStack_14 & 1) != 0) || (puStack_14 == (undefined4 *)0x0)) {
      puStack_14 = (undefined4 *)0x0;
    }
    while( true ) {
      puVar5 = puStack_14;
      if (((uint)puStack_14 & 1) != 0) {
        return 1;
      }
      if (puStack_14 == (undefined4 *)0x0) {
        return 1;
      }
      if (((puStack_14[6] == uStack_20) && (puStack_14[0xc] == uStack_20)) &&
         (puStack_14[0xd] == iStack_1c)) break;
      puStack_14 = *(undefined4 **)
                    ((int)puStack_14 +
                    *(int *)(*(int *)(DAT_00b41414 + 0x44) +
                            (*(uint *)(DAT_00b41414 + 0x4c) & uStack_20) * 0xc) + 4);
    }
    if (puStack_14[8] != 0) {
      piVar1 = puStack_14 + 7;
      if (puStack_14[7] != 0) {
        piVar6 = (int *)CGObject_C_LinkOffset(0xffffffff);
        *piVar6 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = puVar5[8];
        *piVar1 = 0;
        puVar5[8] = 0;
      }
      puVar5 = puStack_14;
      piVar1 = puStack_14 + 9;
      if (puStack_14[9] != 0) {
        piVar6 = (int *)CGObject_C_LinkOffset(0xffffffff);
        *piVar6 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = puVar5[10];
        *piVar1 = 0;
        puVar5[10] = 0;
      }
    }
    iVar2 = puStack_14[0xe];
    piVar1 = puStack_14 + 0xe;
    if (iVar2 != 0) {
      uVar3 = puStack_14[0xf];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar6 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar6 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = puStack_14[0xf];
      *piVar1 = 0;
      puStack_14[0xf] = 0;
    }
    lVar4 = *(longlong *)puStack_14[2];
    lVar7 = TheActivePlayerGetter();
    switch(*(undefined4 *)(puStack_14[2] + 8)) {
    case 1:
    case 7:
    case 0x19:
    case 0x41:
      (**(code **)*puStack_14)(0);
      break;
    case 3:
    case 9:
    case 0x21:
    case 0x81:
      (**(code **)*puStack_14)(0);
    }
    if (lVar7 == lVar4) {
      SMem3_FreeLockedAlways1(puStack_14,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
      return 1;
    }
    ObjectAlloc_ReleaseFullChunkLocked();
  }
  return 1;
}

