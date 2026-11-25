
void __thiscall Movement_LogMoverGuidState(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 300) - *(int *)(iVar2 + 0x128);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
  if ((*piVar1 != DAT_00c4da98) || (pcVar3 = s_active_mover_00861550, piVar1[1] != DAT_00c4da9c)) {
    pcVar3 = s_not_active_mover_0086153c;
  }
  SErr_ShowCrashFromStack1c(0x85100000,param_3,param_4,0,1,s___s__guid__0x_016I64X____s__loc___00861458,param_2,
               **(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1],pcVar3,
               (double)*(float *)(param_1 + 0x10),(double)*(float *)(param_1 + 0x14),
               (double)*(float *)(param_1 + 0x18),(double)*(float *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
               *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x78),iVar2,
               (double)*(float *)(param_1 + 0x7c),(double)*(float *)(param_1 + 0xa0),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}

