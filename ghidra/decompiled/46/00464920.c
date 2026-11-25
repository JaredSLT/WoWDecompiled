
void ObjectMgr_ForgetObject(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar5 = (int *)ObjectMgr_LookupGuidAndField34(param_1,param_2);
  if (piVar5 != (int *)0x0) {
    iVar6 = Object_C_RefcountLive();
    if (iVar6 != 0) {
      Object_SetIdleFlag10(1);
      return;
    }
    Object_SetIdleFlag10(0);
    ObjectMgr_LogForgetting(param_1,param_2);
    (**(code **)(*piVar5 + 4))();
    Object_FreeMirrorHandlers();
    if (piVar5[8] != 0) {
      piVar8 = piVar5 + 7;
      if (piVar5[7] != 0) {
        piVar7 = (int *)CGObject_C_LinkOffset(0xffffffff);
        *piVar7 = *piVar8;
        *(int *)(*piVar8 + 4) = piVar5[8];
        *piVar8 = 0;
        piVar5[8] = 0;
      }
      TSExplicitList_CGObject_C_UnlinkNode();
    }
    iVar6 = piVar5[0xc];
    iVar1 = piVar5[0xd];
    uVar2 = piVar5[6];
    if (*(int *)((int)piVar5 + *(int *)(DAT_00b41414 + 0xa4) + 4) != 0) {
      iVar3 = *(int *)(*(int *)(DAT_00b41414 + 0xa4) + (int)piVar5);
      piVar8 = (int *)(*(int *)(DAT_00b41414 + 0xa4) + (int)piVar5);
      if (iVar3 != 0) {
        uVar4 = piVar8[1];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar7 = (int *)((int)piVar8 + (uVar4 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar7 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar7 = iVar3;
        *(int *)(*piVar8 + 4) = piVar8[1];
        *piVar8 = 0;
        piVar8[1] = 0;
      }
    }
    iVar3 = DAT_00b41414;
    if (*(int *)(DAT_00b41414 + 0x4c) == -1) {
      ObjectMgr_InitHashMask3();
    }
    ObjectMgr_GrowHashPast13(uVar2 & *(uint *)(iVar3 + 0x4c));
    ObjectMgr_MoveExplicitLink(piVar5,2,0);
    ObjectMgr_MoveExplicitLink(piVar5,2,0);
    piVar5[6] = uVar2;
    piVar5[0xc] = iVar6;
    piVar5[0xd] = iVar1;
    iVar1 = *(int *)(DAT_00b41414 + 0x44 + piVar5[5] * 0xc);
    iVar6 = DAT_00b41414 + 0x44 + piVar5[5] * 0xc;
    piVar8 = (int *)(iVar1 + (int)piVar5);
    if (*(int *)(iVar1 + (int)piVar5) != 0) {
      piVar7 = (int *)CGObject_C_LinkOffset(0xffffffff);
      *piVar7 = *piVar8;
      *(int *)(*piVar8 + 4) = piVar8[1];
      *piVar8 = 0;
      piVar8[1] = 0;
    }
    iVar1 = *(int *)(iVar6 + 4);
    *piVar8 = iVar1;
    piVar8[1] = *(int *)(iVar1 + 4);
    *(int **)(iVar1 + 4) = piVar5;
    *(int **)(iVar6 + 4) = piVar8;
  }
  return;
}

