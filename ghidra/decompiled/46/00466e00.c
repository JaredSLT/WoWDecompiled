
void __thiscall ObjectMgr_AllocSelfPlayer(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_c;
  
  lVar7 = TheActivePlayerGetter();
  if (lVar7 == CONCAT44(param_3,param_2)) {
    uVar11 = 0;
    uVar10 = 0x3d8;
    pcVar9 = s_E__build_buildWoW_WoW_Source_Obj_00836930;
    iVar4 = ObjectMgr_SelfPlayerFieldCount(s_E__build_buildWoW_WoW_Source_Obj_00836930,0x3d8,0);
    iVar5 = ObjectMgr_ActiveSpillSize();
    SMem3_AllocThenZeroIfFlag8(iVar5 + 0x3178 + iVar4 * 4,pcVar9,uVar10,uVar11);
    return;
  }
  puVar2 = *(undefined4 **)(DAT_00b41414 + 4 + (param_1 * 3 + 0x12) * 4);
  if ((((uint)puVar2 & 1) == 0) && (puVar2 != (undefined4 *)0x0)) {
    if (puVar2[8] != 0) {
      piVar1 = puVar2 + 7;
      if (puVar2[7] != 0) {
        piVar6 = (int *)CGObject_C_LinkOffset(0xffffffff);
        *piVar6 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = puVar2[8];
        *piVar1 = 0;
        puVar2[8] = 0;
      }
      iVar4 = puVar2[9];
      piVar1 = puVar2 + 9;
      if (iVar4 != 0) {
        uVar3 = puVar2[10];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar6 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar6 = iVar4;
        *(undefined4 *)(*piVar1 + 4) = puVar2[10];
        *piVar1 = 0;
        puVar2[10] = 0;
      }
    }
    iVar4 = puVar2[0xe];
    piVar1 = puVar2 + 0xe;
    if (iVar4 != 0) {
      uVar3 = puVar2[0xf];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar6 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar6 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = puVar2[0xf];
      *piVar1 = 0;
      puVar2[0xf] = 0;
    }
    lVar7 = *(longlong *)puVar2[2];
    lVar8 = TheActivePlayerGetter();
    switch(*(undefined4 *)(puVar2[2] + 8)) {
    case 1:
    case 7:
    case 0x19:
    case 0x41:
      (**(code **)*puVar2)(0);
      break;
    case 3:
    case 9:
    case 0x21:
    case 0x81:
      (**(code **)*puVar2)(0);
    }
    if (lVar8 == lVar7) {
      SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
    }
    else {
      ObjectAlloc_ReleaseFullChunkLocked();
    }
  }
  iVar4 = CObjectHeapList_LockedAllocOrError57(0);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = ObjectMgr_LockedHashBucket();
  *(undefined4 *)(iVar4 + 0x10) = local_c;
  return;
}

