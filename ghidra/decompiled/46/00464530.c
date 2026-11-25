
uint __thiscall ObjectMgr_IdleOrPromoteGuidField34(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  *param_1 = 0;
  if (*(uint *)(DAT_00b41414 + 0x24) != 0xffffffff) {
    uVar5 = *(uint *)(*(int *)(DAT_00b41414 + 0x1c) + 8 +
                     (*(uint *)(DAT_00b41414 + 0x24) & param_2) * 0xc);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      if ((*(uint *)(uVar5 + 0x18) == param_2) &&
         ((*(uint *)(uVar5 + 0x30) == param_2 && (*(int *)(uVar5 + 0x34) == param_3)))) {
        Object_SetIdleFlag10(0);
        return uVar5;
      }
      iVar2 = TSExplicitList_CGObject_C_SlotOrSentinel(uVar5);
      uVar5 = *(uint *)(iVar2 + 4);
    }
  }
  if (*(uint *)(DAT_00b41414 + 0x4c) != 0xffffffff) {
    uVar5 = *(uint *)(*(int *)(DAT_00b41414 + 0x44) + 8 +
                     (*(uint *)(DAT_00b41414 + 0x4c) & param_2) * 0xc);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      if ((*(uint *)(uVar5 + 0x18) == param_2) &&
         ((*(uint *)(uVar5 + 0x30) == param_2 && (*(int *)(uVar5 + 0x34) == param_3)))) {
        if (*(int *)(uVar5 + 0x20) != 0) {
          TSExplicitList_CGObject_C_UnlinkNode();
          TSExplicitList_CGObject_C_UnlinkNode();
        }
        piVar4 = (int *)(uVar5 + 0x38);
        if (*(int *)(uVar5 + 0x38) != 0) {
          piVar3 = (int *)CGObject_C_LinkOffset(0xffffffff);
          *piVar3 = *piVar4;
          *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar5 + 0x3c);
          *piVar4 = 0;
          *(undefined4 *)(uVar5 + 0x3c) = 0;
        }
        TSExplicitList_CGObject_C_HashInsertPast13(uVar5,param_2);
        *(uint *)(uVar5 + 0x18) = param_2;
        *(uint *)(uVar5 + 0x30) = param_2;
        *(int *)(uVar5 + 0x34) = param_3;
        iVar2 = DAT_00b41414;
        if (*(int *)(*(int *)(DAT_00b41414 + 0xa4) + 4 + uVar5) == 0) {
          piVar4 = (int *)TSExplicitList_CGObject_C_SlotOrSentinel(uVar5);
          if (*piVar4 != 0) {
            TSExplicitList_CGObject_C_UnlinkNode();
          }
          iVar1 = *(int *)(iVar2 + 0xa8);
          *piVar4 = iVar1;
          piVar4[1] = *(int *)(iVar1 + 4);
          *(uint *)(iVar1 + 4) = uVar5;
          *(int **)(iVar2 + 0xa8) = piVar4;
          *param_1 = 1;
          ObjectMgr_MoveExplicitLink(uVar5,2,0);
        }
        return uVar5;
      }
      iVar2 = TSExplicitList_CGObject_C_SlotOrSentinel(uVar5);
      uVar5 = *(uint *)(iVar2 + 4);
    }
  }
  return 0;
}

