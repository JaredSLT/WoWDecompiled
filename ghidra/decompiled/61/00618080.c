
void __thiscall
Movement_CommitPendingFlagsAndSpline(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = thunk_ObjectMgr_GetFieldD4OrZero();
  uVar1 = *(undefined4 *)(iVar3 + 300);
  Movement_RelinkPendingEvent();
  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 6:
    if ((param_3 != 0) && (iVar3 = MoveBasis_Reset40IfMaskClear(), iVar3 != 0)) {
      Unit_C_PlayAnim28IfAliveFlag4000();
      return;
    }
    break;
  case 0xe:
    MoveBasis_Copy10OrientByFlags_11(1);
    return;
  case 0xf:
    MoveBasis_Copy10OrientByFlags_11(0);
    return;
  case 0x14:
    MoveBasis_Copy10OrientByFlags_6(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0xe3,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x15:
    MoveBasis_Copy10OrientByFlags_7(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0xe5,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x16:
    MoveBasis_Copy10OrientByFlags_8(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0x2db,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x17:
    MoveBasis_Copy10OrientByFlags_9(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0xe7,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x18:
    MoveBasis_Copy10OrientByFlags_10(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0x2dd,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x19:
    MoveBasis_Copy10OrientByFlags_5(*(undefined4 *)(param_2 + 0x38));
    Movement_SendClearingFixedZ800(uVar1,0x2df,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x38));
    return;
  case 0x1d:
    Movement_SetSafeFallBit(1);
    Movement_SendClearingFixedZ800(uVar1,0x2cf,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0x3f800000);
    MoveLimit_StoreStepCapIf2000();
    Unit_C_PlayAnim28IfAliveFlag4000();
    return;
  case 0x1e:
    Movement_SetSafeFallBit(0);
    Movement_SendClearingFixedZ800(uVar1,0x2cf,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
    MoveLimit_StoreStepCapIf2000();
    Unit_C_PlayAnim28IfAliveFlag4000();
    return;
  case 0x1f:
    if ((*(char *)(param_2 + 0x4d) == '\0') ||
       ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
        (piVar2[1] == DAT_00c4da9c)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    Movement_SetHoverOrAnim28(1,uVar4);
    Movement_SendClearingFixedZ800(uVar1,0xf6,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0x3f800000);
    return;
  case 0x20:
    if ((*(char *)(param_2 + 0x4d) == '\0') ||
       ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
        (piVar2[1] == DAT_00c4da9c)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    Movement_SetHoverOrAnim28(0,uVar4);
    Movement_SendClearingFixedZ800(uVar1,0xf6,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
    return;
  case 0x21:
    MoveFlag40_Set10000000(1);
    Movement_SendClearingFixedZ800(uVar1,0x2d0,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0x3f800000);
    return;
  case 0x22:
    MoveFlag40_Set10000000(0);
    if ((*(char *)(param_2 + 0x4d) == '\0') ||
       ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
        (piVar2[1] == DAT_00c4da9c)))) {
      MoveBasis_Reset40IfMaskClear();
    }
    Movement_SendClearingFixedZ800(uVar1,0x2d0,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
    return;
  case 0x23:
    if (((*(char *)(param_2 + 0x4d) != '\0') && (*(int *)(param_1 + 0xa4) != 0)) &&
       ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0)) {
      Movement_C_CommitSplinePosSetBit1();
    }
    Movement_StopAxesThenSetRoot();
    Movement_SendClearingFixedZ800(uVar1,0xe9,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
    return;
  case 0x24:
    if ((*(char *)(param_2 + 0x4d) == '\0') ||
       ((piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar2 == DAT_00c4da98 &&
        (piVar2[1] == DAT_00c4da9c)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    Movement_ClearRoot1000MaybeFall(uVar4);
    Movement_SendClearingFixedZ800(uVar1,0xeb,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
    return;
  case 0x26:
    if (*(char *)(param_2 + 0x4c) == '\0') {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x28);
      uVar5 = *(undefined4 *)(param_2 + 0x2c);
    }
    Movement_SwapTransportAndDropSpline(uVar4,uVar5,param_2 + 0x10,*(undefined4 *)(param_2 + 0x1c),param_4,
                 *(undefined1 *)(param_2 + 0x4d));
    Movement_SendClearingFixedZ800(uVar1,199,*(undefined1 *)(param_2 + 0x4d),param_3,param_5,
                 *(undefined4 *)(param_2 + 0x48),0);
  }
  return;
}

