
float10 TaxiArc_InverseMoveMatrixAndWrapYaw(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined1 local_4c [68];
  float local_8;
  
  fVar4 = (float10)Movement_C_GetObjectFacing(param_1,param_2);
  local_8 = (float)-fVar4;
  if (param_4 == 0) {
    Movement_C_MatrixAtObject(param_1,param_2);
    puVar1 = (undefined4 *)Mat44_StoreScaledRigidInverse(local_4c,0x3f800000);
    iVar3 = 8;
    puVar2 = param_3;
    do {
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2 = puVar2 + 2;
      puVar1 = puVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    Movement_C_MatrixAtObject(param_1,param_2);
    puVar1 = (undefined4 *)Mat44_StoreScaledRigidInverse(local_4c,0x3f800000);
    iVar3 = 8;
    puVar2 = param_3;
    do {
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2 = puVar2 + 2;
      puVar1 = puVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  TaxiArc_WrapYawAndMeasure(param_3,local_8);
  Movement_C_NotifyTransport(param_1,param_2);
  return (float10)local_8;
}

